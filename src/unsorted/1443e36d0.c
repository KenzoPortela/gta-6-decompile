#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443e36d0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140091fc0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145238ab0.h"

int32_t class_1466223b0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1443e36d0_32 *v1;
    uint32_t v2, v4;
    struct s_1443e36d0_33 *v3;

    v1 = (struct s_1443e36d0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
        v2 = v1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) != 0) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    }
    v3 = (struct s_1443e36d0_33 *)sub_145238d70(v1->f0x9c_32);
    if (v3 == NULL || v3->f0x58_32 == -1 || v3->f0x5c_32 == 0xffff) {
        v4 = 0;
    } else {
        v4 = (v3->f0x74_8 & 4) >> 2;
    }
    return v4;
}
