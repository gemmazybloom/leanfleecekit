#include "verdant_signal.h"

extern "C" int quiet_summit();
extern "C" void noble_maple();
extern "C" void golden_crescent();

static void run_ops() {
    multiply_string_by_digit();
    valid_parentheses_sequence();
    wiggle_sort_adjacent();
    measure_golomb_rice_length();
    balanced_sum();
    compute_median_absolute_deviation();
    iterate_reverse_and_add();
    compute_l2_norm();
}

int main() {
    run_ops();
    noble_maple();
    golden_crescent();
    return quiet_summit();
}
