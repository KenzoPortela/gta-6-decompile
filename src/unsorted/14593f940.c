#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14593f940.h"
#include "unsorted/141694e30.h"
#include "unsorted/144e23700.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/1450f85a0.h"

int32_t sub_14593f940(struct s_14593f940_0 *a1, uint8_t a2, uint8_t a3)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_14593f940_32 *v4;

    v1 = a1->f0xa24_32;
    if (v1 > 0) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = (struct s_14593f940_32 *)sub_1450fb340(*(uint32_u *)((void *)a1 + v2 + 2664));
            if (v4 != NULL && v4->f0x30_8 == 3) {
                if ((uint8_t)sub_144e23920(v4->f0x9c_32) != 0) {
                    v3 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v3 + (uint8_t)((uint8_t)sub_144ead9e0(*(uint32_u *)(v4->f0x20_64 + 612)) != 0 ? (uint32_t)a2 : (uint32_t)a3));
                }
            }
            v2 = v2 + 120;
            if ((uint64_t)(uint32_t)v1 * 120 == v2) {
                return v3;
            }
        }
    }
    return 0;
}
