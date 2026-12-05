#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e95040.h"
#include "unsorted/140238170.h"
#include "unsorted/1402a1be0.h"
#include "unsorted/1402a4f50.h"
#include "unsorted/14043b7d0.h"
#include "unsorted/141da8740.h"
#include "unsorted/141e7f580.h"
#include "unsorted/1443ad450.h"
#include "unsorted/1443ad620.h"
#include "unsorted/144daa220.h"
#include "unsorted/1455945b0.h"
#include "unsorted/1455945c0.h"
#include "unsorted/145594650.h"
#include "unsorted/1458dc000.h"
#include "unsorted/145a65430.h"

int8_t sub_141e95040(struct class_1465f48b0 *a1)
{
    uint64_t v1, v4, v8, v9, v10, v11, v12, v16, v17, v18, v20, v25, v28, v29, v32;
    uint8_t v2, v3, v30, v35;
    void *v5, *v6;
    double v7, v19, v21, v22, v23, v24;
    int32_t v13, v26, v27;
    float v14, v15, v33;
    uint32_t v31, v34;
    uint8_t local_f1;
    uint64_t local_f0;

    a1->f0x3ce98_8 = 1;
    local_f1 = 0;
    QueryPerformanceCounter(&local_f0);
    v1 = local_f0;
    v2 = a1->f0x3ce99_8;
    if ((v2 & 1) == 0) {
        v3 = v2;
        a1->f0x3ce98_8 = 0;
        return v3;
    }
    v4 = *(uint64_u *)QueryPerformanceCounter;
    v5 = ((char *)((void *)a1)) + 0x3dd00;
    v6 = ((char *)((void *)a1)) + 0x3ced0;
    v7 = 0.0;
    do {
        ((fn_t)v4)(&local_f0);
        v8 = local_f0;
        if (a1->f0x3dd80_32 == 0 && a1->f0x3cdf9_8 == 0) {
            ((struct class_1465f48b0 *)(a1))->vf2(1);
        }
        local_f1 = local_f1 | (a1->f0x3ceba_8 & 1);
        if ((a1->f0x3cea8_8 & 1) == 0) {
            if ((a1->f0x3cebb_8 & 1) == 0) {
                if (local_f1 != 1) {
                    if (a1->f0x3cdfa_8 == 1) {
                        *(uint8_t *)&g_149aea331 = 1;
                        sub_1458dc000(a1);
                        if ((a1->f0x3cdfd_8 & 1) == 0) {
                            a1->f0x3dd7c_32 = 200;
                            sub_1443ae230(a1);
                            v9 = 1;
                        } else {
                            a1->f0x1560_32 = a1->f0x1560_32 + 1;
                            sub_1402a1be0(*(uint64_u *)&g_149aea320, 1);
                            a1->f0x3dd7c_32 = 200;
                            sub_1443ae230(a1);
                            sub_144daa220(((void *)(*(uint64_u *)&g_149aea328)), 1);
                            a1->f0x156c_32 = a1->f0x156c_32 + 1;
                            v9 = 1;
                        }
                        Sleep(v9);
                        v10 = __clobbered_rax;
                    } else if (a1->f0x3dd84_8 != 1) {
                        if (a1->f0x3cdf9_8 != 1) {
                            if (*(uint8_t *)&g_149aea331 == 1) {
                                *(uint8_t *)&g_149aea331 = 0;
                                sub_1443ad480(v5, 0, 0);
                                sub_1443ad480(v5, 1, 0);
                                sub_1443ad480(v5, 2, 0);
                                if (a1->f0x3cdf9_8 == 0) {
                                    ((struct class_1465f48b0 *)(a1))->vf19();
                                }
                            }
                            ((fn_t)v4)(&local_f0);
                            v11 = local_f0;
                            if (*(uint8_t *)&g_149aea330 != 1) {
                                if (!((float)(int64_t)(v11 - *(uint64_u *)&g_149aea4d0) * *(float_u *)&g_149e4f5c4 > 2000.0f)) {
                                    v12 = 0;
                                    Sleep(v12);
                                    v10 = __clobbered_rax;
                                    goto continue_b9;
                                }
                                if (a1->f0x1555_8 == 1) {
                                    v13 = a1->f0x3dd7c_32;
                                    if (v13 >= 1) {
                                        a1->f0x3dd7c_32 = v13 - 1;
                                    }
                                    if ((uint8_t)sub_1443ae580(((struct class_1465f4c00 *)(v5))) != 0) {
                                        sub_1443ae230(a1);
                                        if ((int32_t)a1->f0x3dd7c_32 <= 0) {
                                            sub_1455945b0();
                                            sub_1443ae5a0(v5);
                                            sub_1455945c0();
                                        }
                                    }
                                }
                                *(uint64_u *)&g_149aea4d0 = v11;
                                sub_1443ae7b0(a1);
                                ((fn_t)v4)(&local_f0);
                                v14 = f32_fma((float)(int64_t)(local_f0 - v11) * -0.001f, *(float_u *)&g_149e4f5c4, 2.0f);
                                v15 = f32_min_x86(2.0f, v14);
                            } else {
                                if (a1->f0x1555_8 == 1) {
                                    sub_1443ae230(a1);
                                }
                                *(uint64_u *)&g_149aea4d0 = v11;
                                ((fn_t)v4)(&local_f0);
                                v14 = f32_fma((float)(int64_t)(local_f0 - v11) * -0.001f, *(float_u *)&g_149e4f5c4, 5.333f);
                                v15 = f32_min_x86(5.333333f, v14);
                            }
                            v16 = f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(v15)));
                            Sleep(v16);
                            v10 = __clobbered_rax;
                        } else {
                            ((fn_t)v4)(&local_f0);
                            v17 = local_f0;
                            if (!((double)(int64_t)(v17 - *(uint64_u *)&g_149aea4c8) * (double)*(float_u *)&g_149e4f5c4 >= 5333.0)) {
                                v18 = 0;
                                Sleep(v18);
                                v10 = __clobbered_rax;
                            } else {
                                if (*(uint8_t *)&g_149aea331 == 1) {
                                    *(uint8_t *)&g_149aea331 = 0;
                                    sub_1443ad480(v5, 0, 0);
                                    sub_1443ad480(v5, 1, 0);
                                    sub_1443ad480(v5, 2, 0);
                                }
                                sub_1443ae230(a1);
                                *(uint64_u *)&g_149aea4c8 = v17;
                                ((fn_t)v4)(&local_f0);
                                v19 = f64_fma((double)*(float_u *)&g_149e4f5c4, (double)(int64_t)(local_f0 - v17) * -0.001, 4.3);
                                v20 = f64_to_i32_trunc(as_f64((uint64_t)~(int64_t)-(int32_t)(v19 < 0.0) & as_u64(f64_min_x86(4.0, v19))));
                                Sleep(v20);
                                v10 = __clobbered_rax;
                            }
                        }
                    } else {
                        if ((uint8_t)sub_145594650(((struct s_140004b40_0 *)(v6))) != 0) {
                            sub_1443ae230(a1);
                        }
                        v21 = 5333.0 + v7;
                        v22 = (double)*(float_u *)&g_149e4f5c4;
                        ((fn_t)v4)(&local_f0, insert128(__clobbered_xmm2, as_u64(v22), 0, 64));
                        v23 = f64_fma((double)(int64_t)(local_f0 - v8), (double)*(float_u *)&g_149e4f5c4, v22 * (double)(int64_t)(v8 - v1));
                        v24 = v21 - v23;
                        v7 = v24;
                        if (!(v21 > v23)) {
                            v25 = 0;
                        } else {
                            v26 = 0xffffffff;
                            for (;;) {
                                if (!(v7 >= 1000.0)) break;
                                v7 = -1000.0 + v7;
                                v26 = v26 + 1;
                            }
                            v27 = (float)(v24 * 0.001) > 1.0f;
                            v25 = (uint32_t)(v27 > v26 ? v27 : v26);
                        }
                        sub_1443ae310(((struct s_1443ade50_0 *)(v6)), &local_f1, v25);
                        ((fn_t)v4)(&local_f0);
                        v1 = local_f0;
                        v28 = 0;
                        Sleep(v28);
                        v10 = __clobbered_rax;
                    }
                } else {
                    sub_144daa220(((void *)(a1->f0x3cec8_64)), 1);
                    a1->f0x3cebb_8 = 1;
                    a1->f0x3cebc_8 = 0;
                    ((uint64_t (*)(FD_ANYARGS))sub_1443ae230)(a1,   &v10);
                }
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_1443ae230)(a1,   &v29);
                v30 = a1->f0x3cebc_8;
                v10 = (v29 & 0xffffffffffffff00) | v30;
                if ((v30 & 1) == 0) goto continue_b9;
                a1->f0x3ceba_8 = 0;
                a1->f0x3cebb_8 = 0;
                local_f1 = 0;
                if (a1->f0x3dd84_8 != 1) goto continue_b9;
                v10 = sub_1443ade30(*(uint32_u *)&g_149ab3c78);
                if ((uint8_t)v10 != 0 && *(uint64_u *)&g_14764e850 != 0) {
                    *(uint8_t *)&g_14764e858 = 1;
                }
            }
        } else {
            if ((uint8_t)sub_145594650(((struct s_140004b40_0 *)(v6))) == 0) {
                v31 = 1;
                ((fn_t)v4)(&local_f0);
                v32 = v31;
                v1 = local_f0;
            } else {
                sub_1443ae230(a1);
                ((fn_t)v4)(&local_f0);
                v33 = f32_fma((float)(int64_t)(local_f0 - v8) * -0.001f, *(float_u *)&g_149e4f5c4, 4.333f);
                v34 = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(__clobbered_xmm2, (uint32_t)-(int32_t)(v33 < 0.0f), 0, 32) & insert128(0x40aaaaaa, as_u32(f32_min_x86(5.333333f, v33)), 0, 32))));
                ((fn_t)v4)(&local_f0);
                v32 = v34;
                v1 = local_f0;
            }
            Sleep(v32);
            v10 = __clobbered_rax;
        }
    continue_b9:
        v35 = a1->f0x3ce99_8;
    } while ((v35 & 1) != 0);
    v3 = v35;
    a1->f0x3ce98_8 = 0;
    return v3;
}
