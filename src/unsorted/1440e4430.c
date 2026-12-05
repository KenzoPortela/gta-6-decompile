#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440e4430.h"
#include "unsorted/1401f7500.h"
#include "unsorted/144f9fd70.h"

int8_t sub_1440e4430(uint32_t a1, uint32_t a2)
{
    struct s_1440e4430_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1440e4430_32 *)sub_144fa1860(a2);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = v1->f0xe40_64;
        if (((uint8_t)v3 & 2) != 0) {
            v1 = (struct s_1440e4430_32 *)((v3 & 0xffffffffffffff00) | 1);
            v2 = 0;
        } else {
            v1 = (struct s_1440e4430_32 *)((v3 & 0xffffffffffffff00) | (uint8_t)(a1 != 4));
            v2 = ((uint8_t)v3 & 0x18) == 0;
        }
    }
    return ((uint8_t)(uint64_t)v1 | v2) & 1;
}
