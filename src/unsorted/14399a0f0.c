#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14399a0f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140113b30.h"
#include "unsorted/144e52850.h"
#include "unsorted/144fc0620.h"

int32_t sub_14399a0f0(uint64_t a1)
{
    uint32_t v1, v3;
    struct s_14399a0f0_32 *v2;
    struct s_14399a0f0_33 *v4;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    if ((uint8_t)sub_144e52850(v1) == 0) {
        v2 = (struct s_14399a0f0_32 *)sub_144fc0920(v1);
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if (v2 == NULL) {
            return v3;
        }
        v4 = (struct s_14399a0f0_33 *)sub_140113b30(v2->f0x14_32, v2->f0x18_64);
        if (v4 == NULL) {
            return v3;
        }
        if ((uint8_t)sub_144e52850(v4->f0x9c_32) == 0) {
            return v3;
        }
    }
    return 0;
}
