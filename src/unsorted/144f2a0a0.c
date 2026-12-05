#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f2a0a0.h"
#include "unsorted/140003c30.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140073ec0.h"
#include "unsorted/140096250.h"
#include "unsorted/140096330.h"
#include "unsorted/1401338a0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140354d70.h"
#include "unsorted/1404d49a0.h"
#include "unsorted/1407c8e00.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f2a400.h"
#include "unsorted/144f855e0.h"

void sub_144f2a0a0(struct class_1465a8b10 *a1)
{
    uint128_t v1, v18, v19;
    struct s_144f2a0a0_32 *v2;
    uint32_t v3, v7, v9, v12, v13, v38;
    uint8_t v4, v5, v24, v26, v27, v28, v29, v33, v34, v35, v36, v40, v41, v43, v45, v46;
    uint64_t v6, v15, v16, v20, v25, v30, v32, v37, v42, v44;
    void *v8, *v10, *v11, *v14, *v17, *v31;
    float v21;
    uint16_t v22, v23;
    struct s_144f2a0a0_33 *v39;
    uint8_t local_6c;
    uint8_t local_6b[3];

    v1 = sub_140073ec0();
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v2->f0xc_32;
    if (v3 == 0) {
        return;
    }
    v4 = *(uint8_t *)&g_14a210c78;
    v5 = *(uint8_t *)&g_1499aae18 | v4;
    *(uint8_t *)&local_6b[1] = v4;
    *(uint8_t *)&local_6b[2] = v5;
    v6 = 0;
    v7 = v3;
    do {
        v8 = (void *)v2->f0x0_64;
        v9 = (uint32_t)v6 & 0x1ffff;
        if (((v8 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v9 << 2)) & v2->f0x30_32) != 0)) != 0) goto continue_b2;
        v10 = v8 + v9 * v2->f0x8_32;
        v11 = v10 + 156;
        v12 = *(uint32_u *)v11;
        v13 = v12 & 0x1ffff;
        if (v13 == 0x1ffff) {
            v14 = (void *)a1->f0x10c0_64;
        } else {
            v14 = (void *)a1->f0x10c0_64;
            v15 = (uint64_t)((v12 >> 17) & 0x1f) * 24;
            v16 = (uint64_t)v13 << 1;
            if (*(uint16_u *)(*(uint64_u *)(a1->f0x1060_64 + v15 + 8) + v16) != 0xffff) {
                v17 = v14 + v6;
                if (*(uint8_t *)v17 == 1) {
                    ((void (*)(FD_ANYARGS))sub_140096330)(v12,   &v18);
                    *(uint32_u *)(a1->f0x10e0_64 + (v6 << 2)) = v18;
                    *(uint8_t *)v17 = 0;
                }
                *(uint8_t *)local_6b = 1;
                local_6c = 1;
                ((int8_t (*)(FD_ANYARGS))sub_140096250)(a1->f0xfb0_32, v10, __noarg, local_6b, &local_6c,   &v19);
                v20 = v6 << 2;
                *(uint32_u *)(a1->f0x1100_64 + v20) = v19;
                v21 = as_f32((uint32_t)v19) * *(float_u *)(a1->f0x10e0_64 + v20);
                sub_144f2a3a0(a1->f0x1060_64, v12, a1->f0x1030_64, v21 * v21);
                v22 = *(uint16_u *)(*(uint64_u *)(a1->f0x1060_64 + v15 + 8) + v16);
                if (1.0f > as_f32((uint32_t)v1)) {
                    if (v22 == 0xffff) {
                        v23 = 0xffff;
                    } else {
                        v24 = *(uint8_t *)local_6b;
                        v25 = a1->f0x1050_64 + v22;
                        v26 = (((local_6c ^ 1) << 1) | (*(uint8_t *)v25 & 0xfc) | v24) ^ 1;
                        if (v24 == 1) {
                            v27 = v26 | 4;
                            *(uint8_t *)v25 = v27;
                            v28 = v27;
                            v29 = v28 | 0x20;
                            *(uint8_t *)v25 = v29;
                            v23 = v22;
                        } else {
                            *(uint8_t *)v25 = v26 & 0xfb;
                            v30 = sub_144f2a3e0(*(uint32_u *)v11);
                            v31 = (void *)a1->f0x1050_64;
                            v32 = v22 + (uint64_t)v31;
                            v33 = *(uint8_t *)v32;
                            if ((uint8_t)v30 != 0) {
                                v34 = v33;
                                v35 = v34 | 0x20;
                                *(uint8_t *)v32 = v35;
                                v23 = v22;
                            } else {
                                v36 = v33 & 0xdf;
                                *(uint8_t *)v32 = v36;
                                v23 = v22;
                            }
                        }
                    }
                } else if (v22 == 0xffff) {
                    v23 = 0xffff;
                } else {
                    v37 = a1->f0x1050_64 + v22;
                    *(uint8_t *)v37 = *(uint8_t *)v37 & 0xd8;
                    v23 = v22;
                }
                if (*(uint8_t *)&local_6b[2] != 0 || *(uint8_t *)&g_14a210c74 == 1) {
                    v38 = *(uint32_u *)v11;
                    v39 = (struct s_144f2a0a0_33 *)sub_144f855e0(v38);
                    if (v39 == NULL) {
                        v40 = 0;
                        v41 = 0;
                    } else if (((uint64_t)0x5e00 >> ((uint64_t)v39->f0x1e0_32 & 0x3f)) & 1) {
                        v42 = sub_144f2a400(v38, *(uint32_u *)(v10 + 232));
                        v43 = *(uint8_t *)&local_6b[1];
                        v40 = ((uint8_t)v42 ^ 1) & v43;
                        v41 = ((uint8_t)v42 | v43) ^ 1;
                    } else {
                        v40 = 0;
                        v41 = 0;
                    }
                } else {
                    v40 = 0;
                    v41 = 0;
                }
                if (v23 != 0xffff) {
                    v44 = a1->f0x1050_64 + v23;
                    v45 = *(uint8_t *)v44;
                    if (v40 != 0) {
                        v46 = v45 | 0x10;
                    } else {
                        v46 = v45 & 0xef;
                    }
                    *(uint8_t *)v44 = ((v41 & 1) << 3) | (v46 & 0xf7);
                }
                v7 = v2->f0xc_32;
                goto continue_b2;
            }
        }
        *(uint8_t *)(v14 + v6) = 0;
    continue_b2:
        v6 = v6 + 1;
    } while (v6 < v7);
    return;
}

void sub_144f2a3a0(void *a1, uint32_t a2, void *a3, float a4)
{
    uint32_t v1;
    uint16_t v2;

    v1 = a2 & 0x1ffff;
    if (v1 != 0x1ffff) {
        v2 = *(uint16_u *)(*(uint64_u *)(a1 + (uint64_t)((a2 >> 17) & 0x1f) * 24 + 8) + ((uint64_t)v1 << 1));
        if (v2 != 0xffff) {
            *(float_u *)(a3 + ((uint64_t)v2 << 2)) = a4;
        }
    }
    return;
}

int8_t sub_144f2a3e0(uint32_t a1)
{
    struct s_144f2a3e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_144f2a3e0_32 *)sub_144eb34d0(a1);
    if (v1 == NULL || (v1->f0x10_8 & 2) == 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
