#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dbfdc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004870.h"
#include "unsorted/140654c80.h"
#include "unsorted/1419a7e60.h"
#include "unsorted/1419a8220.h"
#include "unsorted/1419a8530.h"
#include "unsorted/141f8d260.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144fc2180.h"
#include "unsorted/145373ee0.h"
#include "unsorted/1456bdf20.h"
#include "unsorted/145953540.h"

int8_t class_146202da0::vf7(struct s_141dbfdc0_1 *a2, uint128_t a3)
{
    uint128_t v1, v13, v15, v18, v47;
    uint32_t v2, v3, v4, v9, v10, v12, v14, v17, v20, v22, v23, v24, v25, v31, v39, v48;
    struct s_141dbfdc0_32 *v5;
    void *v6, *v7, *v8, *v19, *v21, *v34, *v35, *v38, *v41;
    uint64_t v11, v16, v28, v29, v30, v32, v33, v36, v37, v42, v43, v44, v45, v46;
    struct s_141dbfdc0_33 *v26;
    uint16_t v27;
    struct s_141dbfdc0_34 *v40;
    uint8_t local_181[25];
    uint8_t local_168[32];
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_120;
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    *(ptr_u *)&local_181[1] = this;
    *(uint128_t *)(((char *)((void *)this)) + 48) = v1;
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v2 = a2->f0x44_32;
    v3 = a2->f0x40_32 * v2;
    if (v3 <= this->f0x20a_16) {
        v4 = v2;
    } else {
        v5 = ((struct s_141dbfdc0_32 *)(*(ptr_u *)&local_181[1]));
        sub_141f8d260(((struct s_140145b90_0 *)(((char *)((void *)v5)) + 512)), v3, v5->f0x208_16);
        v4 = a2->f0x44_32;
        a3 = __clobbered_xmm2;
    }
    if (v4 != 0 && a2->f0x40_32 != 0) {
        v6 = *(ptr_u *)&local_181[1];
        v7 = ((char *)(v6)) + 48;
        v8 = ((char *)(v6)) + 16;
        *(ptr_u *)&local_168[24] = v7;
        *(ptr_u *)&local_168[16] = v8;
        v9 = 1;
        v10 = 0;
        do {
            if (v9 == 0) {
                v10 = v10 + 1;
                v9 = 0;
            } else {
                v11 = v10 + 1;
                v12 = 0;
                do {
                    v13 = *(uint128_t *)v7;
                    v14 = v12 + 1;
                    v15 = v_fmuladd32x4(v13, v_shuffle32x4(insert128(a3, as_u32((float)(int64_t)(uint64_t)v12), 0, 32), insert128(a3, as_u32((float)(int64_t)(uint64_t)(a2->f0x44_32 + ~v10)), 0, 32), 0, 4, 2, 3), *(uint128_u *)v8);
                    sub_145373ee0(local_118, ((void *)("moverdeepsurfacetype/Tile_%d_%d")), v14, v11);
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_118,   &v16);
                    v17 = *(uint32_u *)(*(uint64_u *)&g_1476b9208 + ((uint64_t)((uint32_t)v16 % *(uint32_u *)&g_1476b9210) << 2));
                    if (v17 == -1) goto continue_b21;
                    v18 = (uint64_t)v15;
                    v19 = *(ptr_u *)&g_1476b91f8;
                    v20 = v17;
                    for (;;) {
                        v21 = ((char *)(v19)) + (uint64_t)v20 * 12;
                        if (*(uint32_u *)v21 == (uint32_t)v16) break;
                        v22 = *(uint32_u *)(((char *)(v21)) + 8);
                        if (v22 == -1) goto continue_b21;
                        v20 = v22;
                    }
                    v23 = *(uint32_u *)(((char *)(v21)) + 4);
                    if (v23 == -1) goto continue_b21;
                    v24 = v23 & 0x3fffff;
                    if (v24 == 0x3fffff) goto continue_b21;
                    v25 = ((*(uint32_u *)&g_1476b9184 & 0x3f) << 22) | v24;
                    sub_144d9edb0(*(uint32_u *)&g_1476b9180, local_168, v25);
                    v26 = ((struct s_141dbfdc0_33 *)(*(ptr_u *)&local_181[1]));
                    v27 = v26->f0x208_16;
                    v28 = *(uint32_u *)local_168;
                    v29 = v26->f0x200_64;
                    if (v27 != v26->f0x20a_16) {
                        v30 = v27;
                    } else {
                        *(uint64_u *)&local_168[8] = v28;
                        *(uint64_u *)&local_181[17] = v29;
                        v31 = (uint32_t)v27 + 16;
                        *(uint32_u *)&local_181[13] = v31;
                        v29 = sub_144d9c140(16, v31 << 6);
                        if (v27 != 0) {
                            v32 = *(uint64_u *)&local_181[17] + 48;
                            v33 = 0;
                            for (;;) {
                                v34 = (void *)(v29 + v33);
                                if (v34 != NULL) {
                                    v35 = (void *)(v32 + v33);
                                    *(uint64_u *)v34 = *(uint64_u *)(((char *)(v35)) - 48);
                                    *(uint128_t *)(((char *)(v34)) + 16) = *(uint128_t *)(((char *)(v35)) - 32);
                                    *(uint128_t *)(((char *)(v34)) + 32) = *(uint128_t *)(((char *)(v35)) - 16);
                                    *(uint16_u *)(((char *)(v34)) + 48) = *(uint16_u *)v35;
                                }
                                v33 = v33 + 64;
                                if ((uint32_t)v27 << 6 == v33) break;
                            }
                        }
                        v36 = ((uint32_t)v27 << 6) + v29;
                        if (v29 != 0) {
                            *(uint64_u *)v36 = 0xfffffff003fffff;
                            *(uint64_u *)(v36 + 16) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(((char *)((void *)(v36 + 16))) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v36 + 32) = 0xff7fffffff7fffff;
                            *(uint64_u *)(((char *)((void *)(v36 + 32))) + 8) = 0xff7fffffff7fffff;
                        }
                        v37 = *(uint64_u *)&local_181[17];
                        *(uint64_u *)(v36 + 64) = 0xfffffff003fffff;
                        *(uint64_u *)(v36 + 80) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 80))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v36 + 96) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 96))) + 8) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v36 + 128) = 0xfffffff003fffff;
                        *(uint64_u *)(v36 + 144) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 144))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v36 + 160) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 160))) + 8) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v36 + 192) = 0xfffffff003fffff;
                        *(uint64_u *)(v36 + 208) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 208))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v36 + 224) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 224))) + 8) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v36 + 256) = 0xfffffff003fffff;
                        *(uint64_u *)(v36 + 272) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 272))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v36 + 288) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 288))) + 8) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v36 + 320) = 0xfffffff003fffff;
                        *(uint64_u *)(v36 + 336) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 336))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v36 + 352) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 352))) + 8) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v36 + 384) = 0xfffffff003fffff;
                        *(uint64_u *)(v36 + 400) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 400))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v36 + 416) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 416))) + 8) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v36 + 448) = 0xfffffff003fffff;
                        *(uint64_u *)(v36 + 464) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 464))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v36 + 480) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 480))) + 8) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v36 + 512) = 0xfffffff003fffff;
                        *(uint64_u *)(v36 + 528) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 528))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v36 + 544) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 544))) + 8) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v36 + 576) = 0xfffffff003fffff;
                        *(uint64_u *)(v36 + 592) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 592))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v36 + 608) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 608))) + 8) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v36 + 640) = 0xfffffff003fffff;
                        *(uint64_u *)(v36 + 656) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 656))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v36 + 672) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 672))) + 8) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v36 + 704) = 0xfffffff003fffff;
                        *(uint64_u *)(v36 + 720) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 720))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v36 + 736) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 736))) + 8) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v36 + 768) = 0xfffffff003fffff;
                        *(uint64_u *)(v36 + 784) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 784))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v36 + 800) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 800))) + 8) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v36 + 832) = 0xfffffff003fffff;
                        *(uint64_u *)(v36 + 848) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 848))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v36 + 864) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 864))) + 8) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v36 + 896) = 0xfffffff003fffff;
                        *(uint64_u *)(v36 + 912) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 912))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v36 + 928) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 928))) + 8) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v36 + 960) = 0xfffffff003fffff;
                        *(uint64_u *)(v36 + 976) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 976))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v36 + 992) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v36 + 992))) + 8) = 0xff7fffffff7fffff;
                        if (v37 != 0) {
                            sub_144d9c130(v37);
                        }
                        v26 = ((struct s_141dbfdc0_33 *)(*(ptr_u *)&local_181[1]));
                        v28 = *(uint64_u *)&local_168[8];
                        v26->f0x20a_16 = *(uint32_u *)&local_181[13];
                        v26->f0x200_64 = v29;
                        v30 = v26->f0x208_16;
                    }
                    v26->f0x208_16 = v30 + 1;
                    v7 = *(ptr_u *)&local_168[24];
                    v38 = (void *)(v29 + ((uint32_t)(uint16_t)v30 << 6));
                    *(uint64_u *)v38 = (v28 << 32) | v25;
                    *(uint128_t *)(((char *)(v38)) + 16) = v18;
                    *(uint128_t *)(((char *)(v38)) + 32) = v_fadd32x4(v18, v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13, 4, 5, 2, 3));
                    *(uint16_u *)(((char *)(v38)) + 48) = 0;
                    v8 = *(ptr_u *)&local_168[16];
                continue_b21:
                    v39 = a2->f0x40_32;
                    a3 = __clobbered_xmm2;
                    v12 = v14;
                } while (v12 < v39);
                v10 = v11;
                v4 = a2->f0x44_32;
                v9 = v39;
                a3 = __clobbered_xmm2;
            }
        } while (v10 < v4);
    }
    v40 = ((struct s_141dbfdc0_34 *)(*(ptr_u *)&local_181[1]));
    if (v40->f0x208_16 == 0) {
        return 1;
    }
    sub_145373ee0(local_118, ((void *)("RTM[%d]-Spatial Streamer")), a2->f0x20_32);
    v41 = ((char *)((void *)v40)) + 64;
    *(ptr_u *)local_b8 = local_181;
    *(ptr_u *)&local_b8[8] = (void *)sub_140004380;
    *(ptr_u *)&local_b8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
    *(ptr_u *)local_168 = v40;
    *(ptr_u *)local_d8 = local_168;
    *(ptr_u *)&local_d8[8] = (void *)sub_140654d30;
    *(ptr_u *)&local_d8[16] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
    local_120 = (uint64_t)v40;
    *(ptr_u *)local_f8 = &local_120;
    *(ptr_u *)&local_f8[8] = (void *)sub_140004870;
    *(ptr_u *)&local_f8[16] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
    v42 = v40->f0x208_16;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_118,   &v43);
    sub_1419a8220(((struct s_141992b00_0 *)(v41)), (uint32_t)v43, v42, 38, ((uint64_t)(local_f8)), ((uint64_t)(local_d8)), ((uint64_t)(local_b8)), 0x43800000);
    if (v40->f0x208_16 != 0) {
        v44 = 0;
        v45 = 32;
        do {
            v46 = v40->f0x200_64 + v45;
            v47 = *(uint128_t *)(v46 - 16);
            v48 = *(uint32_u *)(v46 - 28);
            local_148 = *(uint128_t *)v46;
            local_138 = v47;
            sub_1419a7e60(((struct s_141992b00_0 *)(v41)), &local_138, &local_148, (uint32_t)v44, v48);
            v44 = v44 + 1;
            v45 = v45 + 64;
        } while (v44 < v40->f0x208_16);
    }
    sub_1419a8530(((struct s_141992b00_0 *)(v41)));
    return 1;
}
