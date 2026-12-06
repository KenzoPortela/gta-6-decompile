#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451dbd40.h"
#include "unsorted/1400552e0.h"
#include "unsorted/140321bf0.h"
#include "unsorted/14245c960.h"
#include "unsorted/144da2930.h"

int8_t sub_1451dbd40(struct s_1451dbd40_0 *a1)
{
    double v1;
    bool v2;
    struct s_1451dbd40_32 *v3;

    v1 = a1->f0x3a8_f64;
    v2 = f64_unordered(v1, 0.0);
    if (!f64_lessgreater(v1, 0.0) && !v2) {
        return 0;
    }
    if (sub_140321bf0(a1->f0x8_16) == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14ab5cdf8;
    if (v3->f0x97b_8 == 1) {
        if ((uint8_t)sub_144da2930(a1->f0x61c_32) == 0 || a1->f0x354_32 == 0) {
            return 0;
        }
        v3 = NULL;
    }
    return 1;
}
