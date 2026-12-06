#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b4240.h"
#include "unsorted/14014bac0.h"
#include "unsorted/142aa4720.h"

int8_t sub_1455b4240(int32_t a1, uint32_t a2, struct s_1455b4240_2 *a3)
{
    uint8_t v1;
    int32_t v2;
    bool v3;

    v1 = 1;
    if (a3->f0x8_32 != 0) {
        v2 = a3->f0xc_32;
        v3 = v2 == a1;
        if (v2 <= a1) {
            v1 = (a3->f0x10_32 > a2) & v3;
        }
    }
    return v1;
}
