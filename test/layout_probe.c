#include <stddef.h>

#include "spirv_reflect.h"

_Static_assert(sizeof(SpvReflectShaderModule) == 1232,
               "SpvReflectShaderModule size changed");

_Static_assert(offsetof(SpvReflectDescriptorBinding, binding) == 16,
               "descriptor binding offset changed");
_Static_assert(offsetof(SpvReflectDescriptorBinding, set) == 24,
               "descriptor set offset changed");
_Static_assert(offsetof(SpvReflectDescriptorBinding, descriptor_type) == 28,
               "descriptor type offset changed");

_Static_assert(offsetof(SpvReflectEntryPoint, shader_stage) == 16,
               "entry-point stage offset changed");

_Static_assert(sizeof(SpvReflectBlockVariable) == 360,
               "block-variable size changed");
_Static_assert(offsetof(SpvReflectBlockVariable, offset) == 16,
               "block offset changed");
_Static_assert(offsetof(SpvReflectBlockVariable, size) == 24,
               "block size changed");
_Static_assert(offsetof(SpvReflectBlockVariable, numeric) == 36,
               "block numeric-traits offset changed");
_Static_assert(offsetof(SpvReflectBlockVariable, array) == 60,
               "block array-traits offset changed");
_Static_assert(offsetof(SpvReflectBlockVariable, member_count) == 328,
               "block member-count offset changed");
_Static_assert(offsetof(SpvReflectBlockVariable, members) == 336,
               "block members offset changed");
_Static_assert(offsetof(SpvReflectBlockVariable, type_description) == 344,
               "block type-description offset changed");

_Static_assert(offsetof(SpvReflectNumericTraits, scalar.width) == 0,
               "scalar width offset changed");
_Static_assert(offsetof(SpvReflectNumericTraits, scalar.signedness) == 4,
               "scalar signedness offset changed");
_Static_assert(offsetof(SpvReflectNumericTraits, vector.component_count) == 8,
               "vector component-count offset changed");
_Static_assert(offsetof(SpvReflectNumericTraits, matrix.column_count) == 12,
               "matrix column-count offset changed");
_Static_assert(offsetof(SpvReflectNumericTraits, matrix.row_count) == 16,
               "matrix row-count offset changed");
_Static_assert(offsetof(SpvReflectArrayTraits, dims_count) == 0,
               "array dimension-count offset changed");
_Static_assert(offsetof(SpvReflectTypeDescription, type_flags) == 28,
               "type-flags offset changed");

_Static_assert(sizeof(SpvReflectTensorTraits) == 132, "TensorTraits changed");
_Static_assert(sizeof(SpvReflectGraphEntryPoint) == 40, "GraphEntryPoint changed");
_Static_assert(sizeof(SpvReflectEntryPointResourceHeapAccess) == 32, "EntryPointResourceHeapAccess changed");
_Static_assert(sizeof(SpvReflectEntryPointSamplerHeapAccess) == 24, "EntryPointSamplerHeapAccess changed");
_Static_assert(offsetof(SpvReflectShaderModule, graph_entry_point_count) == 1208, "ShaderModule.graph_entry_point_count changed");
_Static_assert(offsetof(SpvReflectShaderModule, graph_entry_points) == 1216, "ShaderModule.graph_entry_points changed");
_Static_assert(offsetof(SpvReflectEntryPoint, resource_heap_access_count) == 148, "EntryPoint.resource_heap_access_count changed");
_Static_assert(offsetof(SpvReflectEntryPoint, resource_heap_accesses) == 152, "EntryPoint.resource_heap_accesses changed");
_Static_assert(offsetof(SpvReflectEntryPoint, sampler_heap_access_count) == 160, "EntryPoint.sampler_heap_access_count changed");
_Static_assert(offsetof(SpvReflectEntryPoint, sampler_heap_accesses) == 168, "EntryPoint.sampler_heap_accesses changed");
_Static_assert(offsetof(SpvReflectTypeDescription, traits.tensor) == 348, "TypeDescription.traits.tensor changed");
_Static_assert(offsetof(SpvReflectDescriptorBinding, type_description) == 592, "DescriptorBinding.type_description changed");
_Static_assert(offsetof(SpvReflectGraphEntryPoint, inputs) == 16, "GraphEntryPoint.inputs changed");
_Static_assert(offsetof(SpvReflectGraphEntryPoint, output_count) == 24, "GraphEntryPoint.output_count changed");
_Static_assert(offsetof(SpvReflectGraphEntryPoint, outputs) == 32, "GraphEntryPoint.outputs changed");
_Static_assert(offsetof(SpvReflectEntryPointResourceHeapAccess, type_description) == 24, "EntryPointResourceHeapAccess.type_description changed");
_Static_assert(offsetof(SpvReflectEntryPointSamplerHeapAccess, type_description) == 16, "EntryPointSamplerHeapAccess.type_description changed");

int main(void) {
    return 0;
}
