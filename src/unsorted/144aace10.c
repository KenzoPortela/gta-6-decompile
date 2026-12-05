#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aace10.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140d35050.h"
#include "unsorted/14127ae20.h"
#include "unsorted/144e24640.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/145229b60.h"

uint64_t sub_144aace10(struct s_144aace10_0 *a1, uint8_t a2)
{
    struct s_144aace10_32 *v1;
    uint64_t v2, v4, v6;
    uint128_t v3;
    uint32_t v5, v9;
    struct s_144aace10_34 *v7;
    uint16_t v8;
    bool v10;
    void *v11;
    uint8_t v12;
    uint8_t local_58[16];

    v1 = (struct s_144aace10_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 != NULL) {
        v1 = (struct s_144aace10_32 *)sub_140d35050(local_58);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v1 = (struct s_144aace10_32 *)sub_144e24640(v1->f0x9c_32);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        if ((uint8_t)sub_144eb5740(*(uint16_u *)((void *)v1 + 1616), *(uint16_u *)((void *)v1 + 1624)) == 0) {
            v3 = 0xbf800000;
        } else {
            v4 = sub_145229d80((void *)v1 + 1616);
            if (v4 == 0) {
                v3 = 0xbf800000;
            } else {
                __unknown("unlifted vcvtph2ps",   *(uint32_u *)(v4 + 36),   &v3);
                if (!(0.0f > as_f32((uint32_t)v3))) goto L_b13;
            }
        }
        v5 = *(uint32_u *)((void *)v1 + 1944);
        v6 = (uint64_t)v5 & 0xffff;
        if (v6 == 0xffff || (uint32_t)v6 > 4799) {
            v4 = v5;
        } else {
            v7 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v6 << 3) + 3120);
            if (v7 == NULL) {
                v4 = v5;
            } else {
                v8 = v7->f0x8_16;
                v9 = v5 >> 16;
                v10 = v7->f0x48_16 != 0;
                if (v9 >= v8 || ((v8 != 0) | v10) == 0) {
                    v4 = v9;
                } else {
                    v11 = (void *)v7->f0x0_64;
                    if (v11 == NULL) {
                        v4 = v9;
                    } else {
                        v4 = (uint64_t)v9 * 52;
                        __unknown("unlifted vcvtph2ps",   *(uint32_u *)(v11 + v4 + 36),   &v3);
                    }
                }
            }
        }
    L_b13:
        v12 = !(as_f32((uint32_t)v3) >= 0.0f);
        v1 = (struct s_144aace10_32 *)((v4 & 0xffffffffffffff00) | v12);
        if (((a2 ^ 1) | v12) == 0) {
            sub_14127b340(v3);
        }
        if (as_f32((uint32_t)v3) >= 0.0f) {
            return (uint64_t)v1;
        }
    }
    return (uint64_t)v1;
}
