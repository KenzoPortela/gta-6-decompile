#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b9e820.h"
#include "unsorted/14007a980.h"
#include "unsorted/140176190.h"
#include "unsorted/1401761e0.h"
#include "unsorted/140bc5c60.h"
#include "unsorted/141cf8bd0.h"
#include "unsorted/144dac8f0.h"
#include "unsorted/145268620.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145a60fb0.h"

int32_t class_14654d200::vf14(uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    void *v2;
    struct s_141cf8bd0_1 *v3;
    bool v4;
    uint32_t v5;
    uint64_t local_38;

    local_38 = (uint64_t)a3;
    if (a2 > 3) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32008)), 5, 294, 0x84b9b4b9);
    } else {
        v1 = a2;
        v2 = ((char *)((void *)this)) + (v1 << 6) + 776;
        if ((uint32_t)strcmp(a3, v2) != 0) {
            v3 = (struct s_141cf8bd0_1 *)a5;
            v4 = (uint32_t)sub_145268620() == a2;
            if ((uint8_t)sub_145a60fb0(v3, a2, v4, a3) == 0) {
                return 0;
            }
            sub_144dac8f0(v2, &local_38, 64);
        }
        v5 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        if ((this->f0x418_64 | this->f0x408_64) == 0 || *(int32_u *)a4 < 1) {
            return v5;
        }
        if ((uint8_t)((fn_t)this->f0x420_64)(((char *)((void *)this)) + 1032, v1, a3, a4)   != 0) {
            return v5;
        }
    }
    return 0;
}
