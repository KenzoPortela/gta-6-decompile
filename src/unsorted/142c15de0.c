#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c15de0.h"
#include "unsorted/14006d200.h"
#include "unsorted/14014ede0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144efd710.h"

void sub_142c15de0(uint32_t a1, struct s_142c15de0_1 *a2)
{
    uint64_t v1, v2;
    void *v3, *v11;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    uint32_t local_c;

    v1 = sub_144d9fa40(a1);
    if (v1 == 0) {
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2->f0x40_64 + 228));
        return;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 != 30) {
        v5 = v4;
    } else {
        v6 = *(uint8_t *)(v3 + 25);
        if (v6 != 30) {
            v5 = v6;
        } else {
            v7 = *(uint8_t *)(v3 + 26);
            if (v7 != 30) {
                v5 = v7;
            } else {
                v8 = *(uint8_t *)(v3 + 27);
                if (v8 != 30) {
                    v5 = v8;
                } else {
                    v9 = *(uint8_t *)(v3 + 28);
                    if (v9 != 30) {
                        v5 = v9;
                    } else {
                        v10 = *(uint8_t *)(v3 + 29);
                        if (v10 == 30) {
                            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2->f0x40_64 + 228));
                            return;
                        }
                        v5 = v10;
                    }
                }
            }
        }
    }
    v11 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
    if (v11 != NULL) {
        local_c = 0;
        sub_144efd710(v11 + 168, 0x2deefadd68bad4b2, &local_c);
        return;
    }
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a2->f0x40_64 + 228));
    return;
}
