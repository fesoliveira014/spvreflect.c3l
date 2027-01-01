module smoke;

import spvreflect;

const char[*] COMPUTE_SPIRV = $embed("root.comp.spv");

fn void main() {
    ulong[spvreflect::SHADER_MODULE_SIZE / 8] module_storage;
    spvreflect::ShaderModule* reflect_module = (spvreflect::ShaderModule*)&module_storage;
    spvreflect::ReflectResult result =
        spvreflect::create_shader_module(COMPUTE_SPIRV.len, &COMPUTE_SPIRV, reflect_module);
    assert(result == spvreflect::ReflectResult.RESULT_SUCCESS);
    defer reflect_module.destroy();

    assert(reflect_module.get_graph_entry_point("absent") == null);

    spvreflect::EntryPoint* entry = reflect_module.get_entry_point("main");
    assert(entry != null);
    assert(entry.resource_heap_accesses().len == 0);
    assert(entry.sampler_heap_accesses().len == 0);
}
