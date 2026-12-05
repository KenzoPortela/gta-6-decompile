#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145455010.h"
#include "unsorted/14072cfb0.h"
#include "unsorted/140fb0050.h"
#include "unsorted/14388acf0.h"

void *sub_145455010(struct s_145455010_0 *a1)
{
    struct s_145455010_32 *v1;
    int32_t v2;
    struct s_145455010_33 *v3;
    void *v4, *v12, *v13, *v16;
    uint64_t v5, v6, v17, v21;
    uint32_t v7, v8, v11, v14, v23;
    uint16_t v9, v10, v18, v22;
    float v15, v19, v20, v24;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[72];

    v1 = (struct s_145455010_32 *)a1->f0x78_64;
    v2 = (uint32_t)sub_145455200(v1->f0x8_32, v1->f0x30_64, local_88);
    if (v2 < 1) {
        return (void *)a1 + 16;
    }
    v3 = (struct s_145455010_33 *)a1->f0xe0_64;
    if (v3 != NULL) {
        v4 = (void *)v3->f0x38_64;
        v5 = 0;
        v6 = 8;
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(uint16_u *)(local_a8 + (v5 << 1) + 32);
            if ((*(uint8_t *)(v4 + ((uint64_t)v9 << 2) + 1) & 0x10) != 0) {
                v10 = *(uint16_u *)(v1->f0xf0_64 + v6);
                v11 = v10;
                v7 = v9 == 0 ? (uint32_t)v10 : v7;
                v8 = v8 + v10;
            } else {
                v11 = 0;
            }
            *(uint32_u *)(local_a8 + (v5 << 2) + 64) = v11;
            v5 = v5 + 1;
            v6 = v6 + 360;
        } while ((uint32_t)v2 != v5);
        v12 = (void *)a1->f0x130_64;
        v13 = (void *)a1 + 48;
        if (v3 != NULL) {
            v14 = a1->f0x20_32;
            v15 = a1->f0x24_f32;
            v16 = (void *)v3->f0x38_64;
            v17 = 0;
            do {
                v18 = *(uint16_u *)(local_a8 + (v17 << 1) + 32);
                if ((*(uint8_t *)(v16 + ((uint64_t)v18 << 2) + 1) & 0x10) != 0) {
                    if (v18 == 0) {
                        *(uint32_u *)(v13 + (v17 << 2)) = v14;
                        goto continue_14545518e;
                    }
                    v19 = v15 * (float)*(int32_u *)(local_a8 + (v17 << 2) + 64) * (1.0f / (float)(int32_t)(v8 - v7));
                } else {
                    if ((*(uint8_t *)(v12 + v18) & 7) == 5) {
                        *(uint32_u *)(v13 + (v17 << 2)) = 0;
                        goto continue_14545518e;
                    }
                    v20 = *(float_u *)(v13 + (v17 << 2));
                    if (v20 != 0.0f) {
                        v19 = as_f32(as_u32(v20) | 0x80000000);
                    } else {
                        v19 = *(float_u *)(g_146180f58 + ((uint64_t)(v18 == 0) << 2));
                    }
                }
                *(float_u *)(v13 + (v17 << 2)) = v19;
            continue_14545518e:
                v17 = v17 + 1;
            } while ((uint32_t)v2 != v17);
            return (void *)a1 + 16;
        }
    } else {
        memset(local_68, 0, (uint64_t)(uint32_t)v2 << 2);
        v12 = (void *)a1->f0x130_64;
        v13 = (void *)a1 + 48;
    }
    v21 = 0;
    do {
        v22 = *(uint16_u *)(local_a8 + (v21 << 1) + 32);
        if ((*(uint8_t *)(v12 + v22) & 7) == 5) {
            v23 = 0;
            goto continue_b8;
        }
        v24 = *(float_u *)(v13 + (v21 << 2));
        if (v24 != 0.0f) {
            v23 = as_u32(v24) | 0x80000000;
        } else {
            v23 = *(uint32_u *)(g_146180f58 + ((uint64_t)(v22 == 0) << 2));
        }
    continue_b8:
        *(uint32_u *)(v13 + (v21 << 2)) = v23;
        v21 = v21 + 1;
    } while ((uint32_t)v2 != v21);
    return (void *)a1 + 16;
}

int32_t sub_145455200(uint32_t a1, void *a2, void *a3)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint16_t v4;

    if (a1 != 0) {
        v1 = a2 + 16;
        v2 = 0;
        v3 = 0;
        for (;;) {
            if ((*(uint8_t *)(v1 - 16) & 4) == 0) goto continue_b2;
            v4 = *(uint16_u *)v1;
            if (v4 <= 15) {
                *(uint16_u *)(a3 + ((uint64_t)v4 << 1)) = v3;
                v2 = v2 + 1;
            }
        continue_b2:
            v3 = v3 + 1;
            if (a1 == v3) {
                return v2;
            }
            v1 = v1 + 22;
        }
    }
    return 0;
}
