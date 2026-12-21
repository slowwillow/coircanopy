#include "golden_fjord_ops.h"

extern "C" int calm_prism();
extern "C" void gentle_compass();
extern "C" void still_vale();
extern "C" void golden_vale();
extern "C" void verdant_fjord();

int main() {
    golden_fjord::solve_chinese_remainder_pair();
    golden_fjord::patience_sort_piles();
    golden_fjord::comb_sort_shrink_gap();
    golden_fjord::compute_cross_product_2d();
    golden_fjord::count_goldbach_pairs();
    golden_fjord::roman_numeral_to_integer();
    gentle_compass();
    still_vale();
    golden_vale();
    verdant_fjord();
    return calm_prism();
}
