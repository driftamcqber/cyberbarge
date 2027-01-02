#include "cedar_beacon.h"

extern "C" int swift_summit();
extern "C" void cobalt_grove();
extern "C" void prime_grove();
extern "C" void subtle_haven();
extern "C" void calm_maple();

static void run_ops() {
    flip_bits_in_range();
    compute_aabb_overlap_area();
    string_compression_count_pairs();
    build_heap_bottom_up();
    convex_hull_twice_area();
    classify_vector_octant();
    text_contains();
    count_ones_swar();
    approximate_basel_series();
    convert_integer_to_roman();
    absolute_diff();
}

int main() {
    run_ops();
    cobalt_grove();
    prime_grove();
    subtle_haven();
    calm_maple();
    return swift_summit();
}
