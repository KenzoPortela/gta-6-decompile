#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454cde90.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400fabc0.h"
#include "unsorted/14095c7d0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/1450bb4a0.h"

int32_t sub_1454cde90(struct class_1465fc0b0 *a1)
{
    uint32_t v1, v3, v4, v7, v14, v15;
    uint64_t v2;
    void *v5, *v9, *v11;
    struct s_1454cde90_32 *v6;
    struct s_144e40a00_0 *v8;
    uint128_t v10, v12, v13;
    bool v16;
    uint128_t local_68;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = 0;
    do {
        v3 = a1->f0x344_32;
        if (!((v3 >> ((uint32_t)v2 & 0x1f)) & 1)) {
            v4 = v3;
            goto continue_b2;
        }
        v5 = (void *)a1 + v2 * 48;
        v6 = *(ptr_u *)(v5 + 864);
        if (v6 == NULL || !(((uint32_t)28 >> (v6->f0x30_32 & 0x1f)) & 1)) {
            *(uint8_t *)(v5 + 882) = 0;
            v7 = v3;
        } else {
            v8 = (struct s_144e40a00_0 *)sub_1450bb780(v6->f0x9c_32);
            if (v8 == NULL) {
                v9 = v5 + 872;
                v4 = *(uint32_u *)v9;
            } else {
                sub_144e40a00(v8, &local_68);
                v10 = local_68;
                v11 = v5 + 872;
                v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 1.0f) {
                    *(uint32_u *)v11 = v1;
                    v4 = v1;
                } else {
                    v4 = *(uint32_u *)v11;
                }
            }
            *(uint8_t *)(v5 + 882) = 0;
            if (v1 - v4 < 2001) goto continue_b2;
            v7 = a1->f0x344_32;
        }
        *(uint64_u *)(v5 + 872) = 0;
        *(uint16_u *)(v5 + 880) = 0;
        *(uint8_t *)(v5 + 882) = 0;
        a1->f0x344_32 = ~((uint32_t)1 << ((uint8_t)v2 & 0x1f)) & v7;
        do {
            v14 = a1->f0x950_32;
            *(uint16_u *)((void *)a1 + (v2 << 1) + 2392) = a1->f0x950_32;
            mfence();
            v15 = a1->f0x950_32;
            v16 = v14 == v15;
            a1->f0x950_32 = v16 ? (uint32_t)v2 : v15;
        } while (v14 != v15);
        a1->f0x954_32 = a1->f0x954_32 - 1;
        v4 = v16 ? (uint64_t)v14 : (uint64_t)v15;
    continue_b2:
        v2 = v2 + 1;
    } while (v2 != 32);
    return v4;
}
