#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412cdd80.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140ce4b20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145544980.h"

void sub_1412cdd80(struct class_1466cd5c0 *a1, struct s_1412cdd80_1 *a2, float a3, int32_t a4, uint32_t a5)
{
    struct s_1412cdd80_32 *v1;
    int32_t v2, v8, v12;
    int16_t v3, v4;
    int64_t v5, v7, v9;
    uint64_t v6, v20, v21;
    void *v10, *v11, *v17, *v18;
    float v13;
    uint32_t v14, v15, v16, v19;
    uint8_t local_138[72];
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[144];

    v1 = (struct s_1412cdd80_32 *)sub_14000b0d0(a1->f0x10_64, a1);
    if (v1 == NULL) {
        return;
    }
    a1->f0x60_f32 = a3;
    v1->f0x0_32 = 3;
    v1->f0xd3_8 = v1->f0xd3_8 | 4;
    v2 = a5;
    if (!(a3 > 0.0f)) {
        local_ec = 0;
        local_f0 = 0;
        sub_1402f7d20(a2, a1->f0x8_64, local_e8, insert128(__clobbered_xmm1, as_u32((float)(v2 - 2)), 0, 32), 0, &local_ec, &local_f0);
        v3 = local_ec;
        v1->f0x4_16 = v3;
        v4 = local_f0 + 1;
        v1->f0x6_16 = v4;
        if (v3 < v4) {
            v5 = v3;
            do {
                v6 = sub_145544980((void *)v1 + 8);
                v7 = v5 + 1;
                *(uint32_u *)v6 = *(uint32_u *)(local_138 + (v5 << 2) + 80);
                v5 = v7;
            } while (v5 < (int16_t)v1->f0x6_16);
        }
    } else {
        v8 = a2->f0x15f0_32;
        if ((v2 < v8 ? v2 : v8) <= a4) {
            return;
        }
        v9 = a4;
        v10 = (void *)v1 + 24;
        v11 = (void *)a2 + v9 * 160 + 108;
        v12 = v8;
        do {
            v13 = *(float_u *)v11;
            if ((uint8_t)(a1->f0x34_32 == 1 ? (uint32_t)(a3 > v13) : (uint32_t)(v13 > a3)) == 1) {
                v14 = v1->f0xc_32;
                if (v14 == v1->f0x8_32) {
                    v15 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                    *(uint32_u *)&local_138[68] = v15;
                    if (v15 < 11) {
                        v16 = v14;
                        v17 = v10;
                    } else {
                        v17 = (void *)sub_144d9c140(4, (uint64_t)v15 << 4);
                        v16 = v1->f0xc_32;
                    }
                    v18 = (void *)v1->f0x10_64;
                    if (v16 != 0) {
                        memcpy(v17, v18, (uint64_t)v16 << 4);
                        v18 = (void *)v1->f0x10_64;
                    }
                    if (((v18 == NULL) | (v10 == v18)) == 0) {
                        sub_144d9c130(v18);
                    }
                    v19 = *(uint32_u *)&local_138[68];
                    v1->f0x10_64 = (uint64_t)v17;
                    v1->f0x8_32 = v19;
                    v20 = v1->f0xc_32;
                } else {
                    v20 = v14;
                    v17 = (void *)v1->f0x10_64;
                }
                v1->f0xc_32 = v20 + 1;
                v21 = ((uint64_t)(uint32_t)v20 << 4) + (uint64_t)v17;
                if (v17 != NULL) {
                    *(uint64_u *)(v21 + 4) = 0;
                    *(uint16_u *)(v21 + 12) = 0xffff;
                }
                *(float_u *)v21 = a3;
                if (v1->f0x4_16 == 0xffff) {
                    v1->f0x4_16 = v9;
                }
                v1->f0x6_16 = v9 + 1;
                v12 = a2->f0x15f0_32;
            } else if (v1->f0x4_16 != 0xffff) {
                return;
            }
            v9 = v9 + 1;
            v11 = v11 + 160;
        } while (v9 < (v2 < v12 ? v2 : v12));
    }
    return;
}
