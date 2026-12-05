#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145552540.h"
#include "unsorted/140001000.h"
#include "unsorted/14003b530.h"
#include "unsorted/140040120.h"
#include "unsorted/14045ca60.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/141df12e0.h"
#include "unsorted/141df13e0.h"
#include "unsorted/141df1520.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1453c62e0.h"
#include "unsorted/14552e6d0.h"
#include "unsorted/1455448d0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145bf6640.h"

void class_146527878::sub_145552540()
{
    struct s_145552540_33 *v1, *v29;
    struct s_145bf6640_0 *v2;
    int32_t v3;
    uint32_t v4, v7, v15, v16, v18, v19, v20, v22, v24, v25, v26, v32, v40;
    uint64_t v5, v8, v9, v12, v13, v14, v17, v27, v35, v38, v39, v41;
    void *v6, *v10, *v21, *v23, *v28, *v31, *v33, *v34, *v36, *v37, *v45;
    struct s_145552540_34 *v11;
    uint16_t v30;
    uint128_t v42, v43, v44;
    uint64_t local_e8;
    uint32_t local_dc;
    uint32_t local_d8;
    uint8_t local_d4[60];

    v1 = (struct s_145552540_33 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (this->f0x58a_8 != 0) {
        return;
    }
    this->f0x48_32 = 0;
    v2 = ((struct s_1405a6a00_1 *)(((char *)((void *)this)) + 0x1caa4));
    v3 = this->f0x1caa8_32;
    *(uint64_u *)&local_d4[44] = v3;
    if (v3 < 1) {
        v4 = 0;
    } else {
        *(ptr_u *)&local_d4[12] = v2;
        *(ptr_u *)&local_d4[20] = ((char *)((void *)this)) + 0x1caac;
        *(ptr_u *)&local_d4[28] = ((char *)((void *)this)) + 40;
        v5 = 0;
        do {
            v6 = *(ptr_u *)&local_d4[20];
            *(uint64_u *)&local_d4[36] = v5;
            sub_1453c62e0(((char *)(v6)) + (v5 << 2), local_d4);
            v7 = *(uint32_u *)local_d4;
            if ((~v7 & 0x3fffff) == 0) goto continue_b40;
            v8 = sub_14003b530(((struct class_146306520 *)(&g_14924f850)), v7);
            if (v8 == 0 || *(uint64_u *)v8 == 0) goto continue_b40;
            v9 = sub_14003b530(((struct class_146306520 *)(&g_14924f850)), v7);
            if (v9 == 0) goto continue_b40;
            v10 = *(ptr_u *)v9;
            if (v10 == NULL) goto continue_b40;
            v11 = ((struct s_140040120_33 *)(*(ptr_u *)v10));
            if (v11 == NULL) goto continue_b40;
            if (v11->f0x8_16 == 0) goto continue_b40;
            v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
            local_e8 = (uint64_t)v11;
            *(uint64_u *)&local_d4[4] = v12 + 5192;
            v13 = 0;
            do {
                v14 = v13 * 24 + v11->f0x0_64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v11 = (struct s_145552540_34 *)local_e8;
                }
                v15 = *(uint32_u *)(v14 + 4);
                v16 = *(uint32_u *)v14;
                v17 = *(uint64_u *)(v14 + 8);
                v18 = *(uint32_u *)(v14 + 16);
                v19 = *(uint32_u *)(*(uint64_u *)&g_14924f8e0 + ((uint64_t)(v15 % *(uint32_u *)&g_14924f8e8) << 2));
                if (v19 == -1) {
                    v20 = 0x3fffff;
                } else {
                    v21 = *(ptr_u *)&g_14924f8d0;
                    v22 = v19;
                    for (;;) {
                        v23 = ((char *)(v21)) + (uint64_t)v22 * 12;
                        if (*(uint32_u *)v23 == v15) break;
                        v24 = *(uint32_u *)(((char *)(v23)) + 8);
                        if (v24 == -1) {
                            v20 = 0x3fffff;
                            goto L_b20;
                        }
                        v22 = v24;
                    }
                    v25 = *(uint32_u *)(((char *)(v23)) + 4);
                    if (v25 == -1) {
                        v20 = 0x3fffff;
                    } else {
                        v20 = ((*(uint32_u *)&g_14924f85c & 0x3f) << 22) | (v25 & 0x3fffff);
                    }
                }
            L_b20:
                v26 = this->f0x2c_32;
                if (v26 == this->f0x28_32) {
                    sub_14552e6d0(((struct s_140058f30_0 *)(*(uint64_u *)&local_d4[28])), (v26 < 2 ? 1 : v26 >> 1) + v26);
                    v27 = this->f0x2c_32;
                    v11 = (struct s_145552540_34 *)local_e8;
                } else {
                    v27 = v26;
                }
                v28 = (void *)this->f0x30_64;
                this->f0x2c_32 = v27 + 1;
                *(uint32_u *)(((char *)(v28)) + ((uint64_t)(uint32_t)v27 << 2)) = v20;
                this->f0x48_32 = this->f0x48_32 + 1;
                v29 = (struct s_145552540_33 *)this->f0x8_64;
                v30 = v29->f0x10_16;
                v31 = (void *)v29->f0x8_64;
                if (v30 == v29->f0x12_16) {
                    *(uint64_u *)&local_d4[52] = v17;
                    local_d8 = v16;
                    v32 = (uint32_t)v30 + 16;
                    local_dc = v32;
                    v33 = (void *)sub_144d9c140(16, v32 << 6);
                    v34 = *(ptr_u *)&local_d4[4];
                    if (v30 != 0) {
                        v35 = 0;
                        do {
                            v36 = ((char *)(v33)) + v35;
                            if (v36 != NULL) {
                                v37 = ((char *)(v31)) + v35;
                                *(uint128_t *)v36 = *(uint128_t *)v37;
                                *(uint128_t *)(((char *)(v36)) + 16) = *(uint128_t *)(((char *)(v37)) + 16);
                                *(uint64_u *)(((char *)(v36)) + 48) = *(uint64_u *)(((char *)(v37)) + 48);
                                *(uint128_t *)(((char *)(v36)) + 32) = *(uint128_t *)(((char *)(v37)) + 32);
                                *(uint32_u *)(((char *)(v36)) + 56) = *(uint32_u *)(((char *)(v37)) + 56);
                            }
                            v35 = v35 + 64;
                        } while ((uint32_t)v30 << 6 != v35);
                    }
                    v38 = 0;
                    do {
                        v39 = (uint64_t)v33 + ((uint32_t)v30 << 6) + v38;
                        if (v39 == 0) goto continue_b35;
                        *(uint64_u *)v39 = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)v39)) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v39 + 16) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v39 + 16))) + 8) = 0xff7fffffff7fffff;
                        *(uint32_u *)(v39 + 32) = 0;
                        *(uint64_u *)(v39 + 40) = 0;
                        *(uint32_u *)(v39 + 52) = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v34 = *(ptr_u *)&local_d4[4];
                        }
                        if (*(uint64_u *)v34 == 0) {
                            *(uint32_u *)(v39 + 56) = 0;
                        }
                    continue_b35:
                        v38 = v38 + 64;
                    } while (v38 != 1024);
                    if (v31 != NULL) {
                        sub_144d9c130(((uint64_t)(v31)));
                    }
                    v11 = (struct s_145552540_34 *)local_e8;
                    v40 = local_d8;
                    v17 = *(uint64_u *)&local_d4[52];
                    v29->f0x12_16 = local_dc;
                    v29->f0x8_64 = (uint64_t)v33;
                    v41 = v29->f0x10_16;
                    v31 = v33;
                } else {
                    v41 = v30;
                    v40 = v16;
                }
                v13 = v13 + 1;
                v29->f0x10_16 = v41 + 1;
                v42 = v_sitof32x4(v_shl32x4(insert128((uint128_t)(v18 & 0x1ff), v18 >> 9, 32, 32), 7));
                v43 = v_fadd32x4(v42, u128(0xc6ff0000c6ff0000, 0xc6ff0000c6ff0000));
                v44 = v_shuffle32x4(u128(0xc4d48000c4d48000, 0xc4d48000c4d48000), v_fadd32x4(v42, u128(0xc7000000c7000000, 0xc7000000c7000000)), 4, 5, 2, 3);
                v45 = ((char *)(v31)) + ((uint32_t)(uint16_t)v41 << 6);
                *(uint128_t *)v45 = v_shuffle32x4(v44, v44, 0, 1, 6, 4);
                *(uint128_t *)(((char *)(v45)) + 16) = v_shuffle32x4(v_shuffle32x4(v43, 0x4528c000, 0, 1, 4, 3), v43, 0, 1, 2, 4);
                *(uint32_u *)(((char *)(v45)) + 32) = v40;
                *(uint64_u *)(((char *)(v45)) + 40) = v17;
                *(uint32_u *)(((char *)(v45)) + 48) = v18;
                *(uint64_u *)(((char *)(v45)) + 52) = 0;
            } while (v13 < v11->f0x8_16);
        continue_b40:
            v5 = *(uint64_u *)&local_d4[36] + 1;
        } while (v5 != *(uint64_u *)&local_d4[44]);
        v1 = (struct s_145552540_33 *)this->f0x8_64;
        v4 = this->f0x48_32;
        v2 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_d4[12]));
    }
    sub_1455448d0(((struct s_14264e810_0 *)(((char *)((void *)this)) + 56)), v1->f0x10_16 + v4);
    this->sub_141df13e0();
    sub_145bf6640(v2);
    this->f0x58a_8 = 1;
    return;
}
