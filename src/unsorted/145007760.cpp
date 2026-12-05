#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145007760.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000a040.h"
#include "unsorted/140052c00.h"
#include "unsorted/14010ae60.h"
#include "unsorted/140140f80.h"
#include "unsorted/1401412a0.h"
#include "unsorted/1410ac500.h"
#include "unsorted/142bb4330.h"
#include "unsorted/142bc3050.h"
#include "unsorted/14390e240.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144da45d0.h"
#include "unsorted/144e9af80.h"
#include "unsorted/1454624a0.h"
#include "unsorted/145647140.h"

void class_14633cc60::vf5(void *a2, struct s_1400095e0_32 *a3)
{
    uint128_t v1, v2;
    uint64_t v3, v4, v5;
    int32_t v6;
    uint8_t v7, v9, v10;
    struct s_145007760_33 *v8;
    uint128_t local_28;

    this->sub_145007ab0(a3);
    v1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(a2)) + 16) = v1;
    v2 = this->f0x70_32;
    local_28 = v1;
    this->sub_140140f80(((uint64_t)(&local_28)), v2, ((char *)((void *)this)) + 64, ((uint64_t)(a3)));
    this->sub_145007880(a3);
    this->sub_1401412a0(a3);
    this->sub_145008010(a3);
    if (a3->f0x4_32 == 0) {
        return;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3 + 1;
    v4 = 0;
    do {
        v5 = sub_144d9fa40(*(uint32_u *)(*(uint64_u *)(a3->f0x8_64 + v4 * 24) + 156));
        v6 = 0xff000000;
        do {
            v7 = *(uint8_t *)(v5 + ((v6 >> 24) + v3) + 24);
            v6 = v6 + 16777216;
        } while (v7 == 30);
        v8 = ((struct s_143910450_223 *)(*(ptr_u *)(v5 + ((uint64_t)v7 << 3) + 160)));
        v9 = v8->f0x119_8;
        if ((v9 & 0x40) != 0) {
            v10 = v9 | 8;
        } else {
            v10 = (((v9 << 1) & 8) | (v9 & 0xf7)) ^ 8;
        }
        v8->f0x119_8 = v10;
        if ((v10 & 8) != 0) {
            v8->f0x110_32 = 0;
            v8->f0x119_8 = v10 & 0xfc;
        }
        v4 = v4 + 1;
    } while (v4 < a3->f0x4_32);
    return;
}

void class_14633cc60::sub_145007880(struct s_1400095e0_32 *a2)
{
    uint32_t v1;
    float v2, v30;
    uint64_t v3, v4, v5, v6;
    void *v7;
    uint8_t v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v29;
    struct s_145007880_33 *v11;
    bool v22;
    uint128_t v27, v28;

    this->f0xc8_64 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(float_u *)&g_14abbef4c;
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v4 = 0;
    do {
        v5 = a2->f0x8_64 + v4;
        v6 = sub_144d9fa40(*(uint32_u *)(*(uint64_u *)v5 + 156));
        v7 = (void *)(v6 + v3);
        v8 = *(uint8_t *)(((char *)(v7)) + 24);
        if (v8 == 30) {
            v9 = *(uint8_t *)(((char *)(v7)) + 25);
            if (v9 != 30) {
                v10 = v9;
                v11 = ((struct s_145007880_33 *)(*(ptr_u *)(v6 + ((uint64_t)v10 << 3) + 160)));
            } else {
                v12 = *(uint8_t *)(((char *)(v7)) + 26);
                if (v12 != 30) {
                    v13 = v12;
                    v11 = ((struct s_145007880_33 *)(*(ptr_u *)(v6 + ((uint64_t)v13 << 3) + 160)));
                } else {
                    v14 = *(uint8_t *)(((char *)(v7)) + 27);
                    if (v14 != 30) {
                        v15 = v14;
                        v11 = ((struct s_145007880_33 *)(*(ptr_u *)(v6 + ((uint64_t)v15 << 3) + 160)));
                    } else {
                        v16 = *(uint8_t *)(((char *)(v7)) + 28);
                        if (v16 != 30) {
                            v17 = v16;
                            v11 = ((struct s_145007880_33 *)(*(ptr_u *)(v6 + ((uint64_t)v17 << 3) + 160)));
                        } else {
                            v18 = *(uint8_t *)(((char *)(v7)) + 29);
                            if (v18 != 30) {
                                v19 = v18;
                                v11 = ((struct s_145007880_33 *)(*(ptr_u *)(v6 + ((uint64_t)v19 << 3) + 160)));
                            } else {
                                v11 = NULL;
                            }
                        }
                    }
                }
            }
        } else {
            v20 = v8;
            v11 = ((struct s_145007880_33 *)(*(ptr_u *)(v6 + ((uint64_t)v20 << 3) + 160)));
        }
        v21 = v11->f0x116_8;
        v22 = v21 == 0;
        *(uint8_t *)(v5 + 20) = -(int32_t)v22 | v21;
        v23 = v11->f0xe8_8;
        *(uint8_t *)(v5 + 21) = v23;
        v24 = v11->f0x119_8;
        if ((v24 & 0x10) != 0) {
            if ((v23 & 0xf) != 0) {
                v25 = (v11->f0x11a_8 << 3) & 0x80;
            } else {
                v25 = 0;
            }
        } else if (v22 && (v11->f0x11a_8 & 8) != 0) {
            v25 = 0;
        } else {
            v26 = ((v23 & 0xf) == 0) | ((v24 & 8) >> 3);
            if (v26 != 0) {
                v25 = 0;
            } else {
                v25 = (v11->f0x11a_8 << 3) & 0x80;
            }
        }
        v11->f0x119_8 = (v24 & 0x7f) | v25;
        v27 = (v24 & 0x20) == 0;
        v28 = ~v_ashr32x4(v_shl32x4(v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_fmul32x4(v_shuffle32x4((uint128_t)v11->f0xf0_32, (uint128_t)v11->f0xf8_32, 0, 4, 2, 3), u128(0x3f8666663f866666, 0x3f8666663f866666));
        *(uint32_u *)(v5 + 8) = v28;
        this->f0xc8_64 = v_fadd32x4((uint128_t)this->f0xc8_64, v28);
        if ((v11->f0x119_8 & 8) != 0) {
            v29 = 1;
        } else {
            v29 = v11->f0x116_8 == 0;
        }
        if (v29 != 0) {
            v30 = v2;
        } else {
            v30 = f32_min_x86(v2 + v11->f0x10c_f32, 1.0f / this->f0x68_f32);
        }
        v4 = v4 + 24;
        v11->f0x10c_f32 = v30;
    } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) != v4);
    return;
}

float class_14633cc60::sub_145007ab0(struct s_1400095e0_32 *a2)
{
    uint32_t v1, v7, v47;
    uint128_t v2, v6, v53;
    float v3, v33, v34, v36, v37, v38, v39, v41, v43, v45, v48, v49, v50, v51, v52, v54, v55, v56, v57,
        v58, v59;
    void *v4, *v5, *v8, *v12, *v46;
    struct s_145007ab0_32 *v9;
    struct s_145007ab0_33 *v10;
    uint64_t v11, v26, v27, v28;
    uint8_t v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v32, v42, v44;
    struct s_145007ab0_34 *v16;
    struct s_145007ab0_35 *v29;
    struct s_145007ab0_36 *v30;
    struct s_145007ab0_37 *v31;
    bool v35, v40;

    this->f0xd0_64 = 0;
    this->f0xd8_32 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0.0f;
    } else {
        v4 = (void *)a2->f0x8_64;
        v5 = v4;
        v2 = 0;
        v6 = 0;
        v7 = v1;
        v8 = ((char *)(v4)) + (uint64_t)v1 * 24;
        do {
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
            if (v9 != NULL) {
                v10 = (struct s_145007ab0_33 *)sub_144d9fa40(v9->f0x9c_32);
                if (v10 != NULL) {
                    v11 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
                    v12 = ((char *)((void *)v10)) + v11;
                    v13 = *(uint8_t *)(((char *)(v12)) + 24);
                    if (v13 == 30) {
                        v14 = *(uint8_t *)(((char *)(v12)) + 25);
                        if (v14 != 30) {
                            v15 = v14;
                            v16 = ((struct s_145007ab0_34 *)(*(ptr_u *)(((char *)((void *)v10)) + ((uint64_t)v15 << 3) + 160)));
                        } else {
                            v17 = *(uint8_t *)(((char *)(v12)) + 26);
                            if (v17 != 30) {
                                v18 = v17;
                                v16 = ((struct s_145007ab0_34 *)(*(ptr_u *)(((char *)((void *)v10)) + ((uint64_t)v18 << 3) + 160)));
                            } else {
                                v19 = *(uint8_t *)(((char *)(v12)) + 27);
                                if (v19 != 30) {
                                    v20 = v19;
                                    v16 = ((struct s_145007ab0_34 *)(*(ptr_u *)(((char *)((void *)v10)) + ((uint64_t)v20 << 3) + 160)));
                                } else {
                                    v21 = *(uint8_t *)(((char *)(v12)) + 28);
                                    if (v21 != 30) {
                                        v22 = v21;
                                        v16 = ((struct s_145007ab0_34 *)(*(ptr_u *)(((char *)((void *)v10)) + ((uint64_t)v22 << 3) + 160)));
                                    } else {
                                        v23 = *(uint8_t *)(((char *)(v12)) + 29);
                                        if (v23 != 30) {
                                            v24 = v23;
                                            v16 = ((struct s_145007ab0_34 *)(*(ptr_u *)(((char *)((void *)v10)) + ((uint64_t)v24 << 3) + 160)));
                                        } else {
                                            v16 = NULL;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        v25 = v13;
                        v16 = ((struct s_145007ab0_34 *)(*(ptr_u *)(((char *)((void *)v10)) + ((uint64_t)v25 << 3) + 160)));
                    }
                    v26 = *(uint64_u *)&g_149e39c50;
                    if (v26 != 0) {
                        if (v26 != (uint64_t)sub_144e9b230) {
                            v27 = ((fn_t)v26)(&g_149e39c00, v9);
                        } else {
                            v28 = *(uint64_u *)&g_149e39c00;
                            if (v28 != (uint64_t)sub_144e9b250) {
                                v27 = ((fn_t)v28)(v9);
                            } else {
                                v27 = sub_144e9b250(v9);
                            }
                        }
                        if ((uint8_t)v27 != 0) {
                            v16->f0x119_8 = v16->f0x119_8 | 0x10;
                            v8 = (void *)((uint64_t)a2->f0x4_32 * 24 + a2->f0x8_64);
                            goto L_b42;
                        }
                    }
                    v16->f0x119_8 = v16->f0x119_8 & 0xef;
                    v29 = (struct s_145007ab0_35 *)sub_145007fc0(v10, 0);
                    v30 = (struct s_145007ab0_36 *)sub_145007fc0(v10, 3);
                    v31 = (struct s_145007ab0_37 *)sub_145007fc0(v10, 4);
                    if (v29 == NULL) {
                        v32 = __clobbered_rcx;
                    } else {
                        v33 = v16->f0xf0_f32;
                        v34 = v29->f0xb8_f32;
                        v35 = !(v33 > 0.0f);
                        if (v35) {
                            v36 = v34;
                        } else if (0.0f > v34) {
                            v36 = 0.0f;
                        } else {
                            v36 = f32_min_x86(v33 * this->f0xe0_f32, v34);
                        }
                        v16->f0xf0_f32 = v36;
                        if (v35) {
                            v32 = 0;
                        } else {
                            v32 = v34 > v36;
                        }
                        if (v32 != 0) {
                            v37 = v34 - v36;
                        } else {
                            v37 = 0.0f;
                        }
                        v16->f0xf4_f32 = v37;
                    }
                    if (v30 != NULL) {
                        v38 = v16->f0xf8_f32;
                        v39 = v30->f0xb8_f32;
                        v40 = !(v38 > 0.0f);
                        if (v40) {
                            v41 = v39;
                        } else if (0.0f > v39) {
                            v41 = 0.0f;
                        } else {
                            v41 = f32_min_x86(1.2f * v38, v39);
                        }
                        v16->f0xf8_f32 = v41;
                        if (v40) {
                            v42 = 0;
                        } else {
                            v42 = v39 > v41;
                        }
                        if (v42 != 0) {
                            v43 = v39 - v41;
                        } else {
                            v43 = 0.0f;
                        }
                        v16->f0xfc_f32 = v43;
                    }
                    if (v31 != NULL) {
                        this->f0xd0_f32 = this->f0xd0_f32 + v31->f0xb8_f32;
                    }
                    this->f0xd4_64 = v_fadd32x4((uint128_t)this->f0xd4_64, v_shuffle32x4((uint128_t)v10->f0x4e8_32, (uint128_t)v10->f0x4f8_32, 0, 4, 2, 3));
                    v44 = v16->f0x119_8;
                    if ((v44 & 0x30) == 32) {
                        if ((v16->f0x116_8 == 0 && (v16->f0x11a_8 & 8) != 0) || (v44 & 8) != 0) {
                            v45 = v16->f0xf4_f32;
                            v2 = insert128(v2, as_u32(f32_fma(1.05f, v16->f0xf8_f32, as_f32((uint32_t)v2))), 0, 32);
                            v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v45), insert128(v6, as_u32(as_f32((uint32_t)v6) + v45), 0, 32), v6);
                        }
                    }
                    v7 = a2->f0x4_32;
                    v4 = ((char *)(v4)) + 24;
                    goto continue_b35;
                }
                v8 = ((char *)(v5)) + (uint64_t)v7 * 24;
            }
        L_b42:
            v46 = ((char *)(v4)) + 24;
            memmove(v4, v46, ((uint64_t)(((char *)(v8)) - (uint64_t)v46)));
            v47 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v47;
            v7 = v47;
        continue_b35:
            v5 = (void *)a2->f0x8_64;
            v8 = ((char *)(v5)) + (uint64_t)v7 * 24;
        } while (v4 != v8);
        v3 = as_f32((uint32_t)v6) * 0.6f;
    }
    v48 = this->f0xfc_f32;
    v49 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < v48), 0, 32), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), u128(0x3f3333333f333333, 0x3f3333333f333333))), as_f32((uint32_t)v2) - v48, v48);
    this->f0xfc_f32 = v49;
    v50 = this->f0x20_f32;
    v51 = this->f0xe4_f32;
    this->f0xe8_f32 = v51;
    if (v49 > 0.0f) {
        v52 = v50 * this->f0x1c_f32;
        if (v49 > v52) {
            v53 = (uint128_t)as_u32(v52 * v51 / v49);
        } else if (!(v52 * this->f0x60_f32 > v49)) {
            v53 = (uint128_t)as_u32(v51);
        } else {
            v53 = (uint128_t)as_u32(v51 + 0.01f);
        }
        v54 = this->f0x58_f32;
        this->f0xe8_32 = v_select32x4(insert128(v53, (uint32_t)-(int32_t)(as_f32((uint32_t)v53) < v54), 0, 32), (uint128_t)as_u32(v54), (uint128_t)as_u32(f32_min_x86(this->f0x5c_f32, as_f32((uint32_t)v53))));
    }
    v55 = this->f0x3c_f32;
    v56 = f32_fma(this->f0xdc_f32, 0.4f, v3);
    this->f0xdc_f32 = v56;
    if (v56 > v55) {
        v57 = this->f0x28_f32;
    } else {
        v58 = this->f0x38_f32;
        v57 = this->f0x24_f32;
        if (v56 > v58) {
            v57 = (this->f0x28_f32 - v57) * (v56 - v58) / (v55 - v58) + v57;
        }
    }
    v59 = this->f0xe0_f32;
    this->f0xe0_f32 = f32_fma(v59, 0.4f, v57 * 0.6f);
    return v59;
}

uint64_t sub_145007fc0(void *a1, int8_t a2)
{
    return sub_145007fd0(a1, (uint8_t)a2);
}

uint64_t sub_145007fd0(void *a1, int8_t a2)
{
    uint8_t v1;
    uint64_t v2;

    v1 = *(uint8_t *)(((char *)(a1)) + (a2 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6) + 25);
    if (v1 == 30) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)(((char *)(a1)) + ((uint64_t)v1 << 3) + 160);
    }
    return v2 == 0 ? v2 : v2 + 56;
}

void class_14633cc60::sub_145008010(struct s_1400095e0_32 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v9, v35, v44, v54, v55, v57, v64, v87, v93, v95;
    int32_t v2, v8, v36, v46, v60, v63, v86, v90, v91, v92;
    uint64_t v3, v4, v5, v10, v11, v12, v13, v15, v19, v22, v25, v28, v33, v37, v38, v47, v50, v61, v62,
        v65, v66, v68, v72, v75, v78, v81, v96, v100;
    struct s_145008010_32 *v6;
    struct s_1454624a0_0 *v7;
    uint8_t v14, v16, v17, v20, v21, v23, v24, v26, v27, v29, v30, v31, v32, v39, v45, v49, v51, v52,
        v67, v69, v70, v73, v74, v76, v77, v79, v80, v82, v83, v84, v89;
    struct s_145008010_35 *v18;
    void *v34, *v58, *v59, *v71, *v88, *v94, *v99, *v101;
    int8_t v40, v42;
    bool v41;
    uint128_t v43, v53, v97;
    int64_t v48;
    float v56, v85, v98;
    uint8_t local_a8[80];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = a2->f0x4_32;
    *(ptr_u *)&local_a8[48] = a2;
    if (v1 == 0) {
        return;
    }
    v2 = this->f0xf4_32;
    v3 = *(uint8_t *)(((char *)((void *)this)) + v2 + 319);
    *(uint64_u *)&local_a8[32] = v2;
    *(uint64_u *)&local_a8[16] = v3;
    v4 = (v3 * v2) << 2;
    __chkstk();
    v5 = (uint64_t)local_a8 - ((v4 + 15) & 0xfffffffffffffff0);
    memset(((void *)(v5)), 0, v4);
    __chkstk();
    v6 = ((struct s_145008010_32 *)(*(ptr_u *)&local_a8[48]));
    *(uint64_u *)&local_a8[8] = v5 - (((uint64_t)v1 * 12 + 15) & 0xfffffffffffffff0);
    v7 = (struct s_1454624a0_0 *)v6->f0x8_64;
    sub_1454624a0(v7, ((struct s_1454624a0_0 *)(((char *)((void *)v7)) + (uint64_t)v1 * 24)), v1, ((uint64_t)(sub_142bb4330)));
    v8 = v2 - 1;
    *(uint32_u *)&local_a8[68] = 0;
    *(uint64_u *)&local_a8[24] = v5;
    *(uint64_u *)&local_a8[56] = v1;
    v9 = *(uint8_t *)&g_14abbe8d0;
    *(uint64_u *)local_a8 = -(uint64_t)(uint32_t)(~(v8 >> 31) & v8);
    v10 = (uint64_t)(v9 << 1) * 3;
    *(uint64_u *)&local_a8[72] = v10;
    *(uint64_u *)&local_a8[40] = v10 + 1;
    v11 = 0;
    do {
        v12 = *(uint64_u *)(*(uint64_u *)&local_a8[48] + 8) + v11 * 24;
        v13 = sub_144d9fa40(*(uint32_u *)(*(uint64_u *)v12 + 156));
        v14 = *(uint8_t *)(v13 + *(uint64_u *)&local_a8[72] + 24);
        if (v14 == 30) {
            v15 = *(uint64_u *)&local_a8[40];
            v16 = *(uint8_t *)(v13 + v15 + 24);
            if (v16 != 30) {
                v17 = v16;
                v18 = ((struct s_145008010_35 *)(*(ptr_u *)(v13 + ((uint64_t)v17 << 3) + 160)));
            } else {
                v19 = *(uint64_u *)&local_a8[72];
                v20 = *(uint8_t *)(v13 + v19 + 26);
                if (v20 != 30) {
                    v21 = v20;
                    v18 = ((struct s_145008010_35 *)(*(ptr_u *)(v13 + ((uint64_t)v21 << 3) + 160)));
                } else {
                    v22 = *(uint64_u *)&local_a8[72];
                    v23 = *(uint8_t *)(v13 + v22 + 27);
                    if (v23 != 30) {
                        v24 = v23;
                        v18 = ((struct s_145008010_35 *)(*(ptr_u *)(v13 + ((uint64_t)v24 << 3) + 160)));
                    } else {
                        v25 = *(uint64_u *)&local_a8[72];
                        v26 = *(uint8_t *)(v13 + v25 + 28);
                        if (v26 != 30) {
                            v27 = v26;
                            v18 = ((struct s_145008010_35 *)(*(ptr_u *)(v13 + ((uint64_t)v27 << 3) + 160)));
                        } else {
                            v28 = *(uint64_u *)&local_a8[72];
                            v29 = *(uint8_t *)(v13 + v28 + 29);
                            if (v29 != 30) {
                                v30 = v29;
                                v18 = ((struct s_145008010_35 *)(*(ptr_u *)(v13 + ((uint64_t)v30 << 3) + 160)));
                            } else {
                                v18 = NULL;
                            }
                        }
                    }
                }
            }
        } else {
            v31 = v14;
            v18 = ((struct s_145008010_35 *)(*(ptr_u *)(v13 + ((uint64_t)v31 << 3) + 160)));
        }
        v32 = v18->f0x116_8;
        v33 = *(uint64_u *)local_a8;
        v34 = ((char *)((void *)v18)) + 240;
        v18->f0x117_8 = v32;
        v35 = *(uint32_u *)(v12 + 16);
        v36 = this->f0xf4_32 - 1;
        v37 = 0xffffffffffffffff;
        while (v33 + v37 != -1) {
            v38 = v37 + 1;
            if (v35 < *(uint32_u *)(((char *)((void *)this)) + (v37 << 2) + 296)) {
                v36 = v38;
                break;
            }
            v37 = v38;
        }
        v39 = *(uint8_t *)(((char *)((void *)this)) + v36 + 320);
        if (v18->f0x115_8 == 255) {
            v18->f0x115_8 = v39;
        }
        v40 = v18->f0x119_8;
        v41 = v32 == 0;
        if (v41) {
            v42 = (v40 & 0xfc) | ((v40 << 1) & 2);
            v18->f0x119_8 = v42;
            if (v42 > -1) goto L_1450081f0;
        } else if (v40 >= 0) goto L_1450081f0;
        ((float (*)(FD_ANYARGS))sub_1450085e0)(v34,   &v43);
        v44 = v18->f0x114_32;
        v18->f0x110_32 = v43;
        v45 = (uint8_t)(v41 ? v44 : (uint32_t)v32) - 1;
        v46 = *(uint32_u *)&local_a8[32];
        v18->f0x116_8 = v45;
        if (v46 < 1) {
            v47 = *(uint64_u *)&local_a8[56];
            goto continue_b3;
        }
        v47 = *(uint64_u *)&local_a8[56];
        v48 = 0;
        for (;;) {
            v49 = *(uint8_t *)(((char *)((void *)this)) + v48 + 320);
            if (v49 == (uint8_t)v44) {
                v50 = v5 + ((uint64_t)(v45 + (uint32_t)v48 * *(uint32_u *)&local_a8[16]) << 2);
                *(float_u *)v50 = *(float_u *)v50 + *(float_u *)(v12 + 8);
                goto continue_b3;
            }
            if (v49 > (uint8_t)v44) goto continue_b3;
            v48 = v48 + 1;
            if (v48 >= *(int64_u *)&local_a8[32]) goto continue_b3;
        }
    L_1450081f0:
        v18->f0x115_8 = v39;
        v51 = v18->f0xe8_8 & 0xb;
        v52 = v18->f0x11a_8;
        v18->f0x11a_8 = (v52 & 0xef) | ((v51 != 0) << 4);
        if ((((v52 & 0x10) == 0) | (v51 == 0)) == 0) {
            ((float (*)(FD_ANYARGS))sub_1450085e0)(v34,   &v53);
            v18->f0x110_32 = v53;
            v5 = *(uint64_u *)&local_a8[24];
            v54 = (uint32_t)sub_1450086b0(((struct s_1450085e0_0 *)(v34)), v39);
            if (v54 != v39) {
                v55 = v54 > 62 ? 63 : v54;
                v18->f0x114_8 = v55;
                v18->f0x116_8 = (uint8_t)(v41 ? v55 : (uint32_t)v32) - 1;
                v47 = *(uint64_u *)&local_a8[56];
                goto continue_b3;
            }
        } else {
            if (v39 == 1) {
                v56 = 0.0f;
            } else {
                v56 = (float)(int32_t)(uint32_t)v39;
            }
            v18->f0x110_32 = as_u32(v56);
        }
        v57 = *(uint32_u *)&local_a8[68];
        v58 = *(ptr_u *)&local_a8[8];
        *(uint32_u *)&local_a8[68] = v57 + 1;
        v59 = ((char *)(v58)) + (uint64_t)v57 * 12;
        *(uint32_u *)v59 = v11;
        *(uint32_u *)(((char *)(v59)) + 4) = v39;
        *(uint32_u *)(((char *)(v59)) + 8) = v36;
        v47 = *(uint64_u *)&local_a8[56];
    continue_b3:
        v11 = v11 + 1;
    } while (v11 != v47);
    v60 = *(uint32_u *)&local_a8[68];
    if (v60 < 1) {
        return;
    }
    v61 = 0;
    do {
        v62 = *(uint64_u *)&local_a8[8] + v61 * 12;
        v63 = *(uint32_u *)(v62 + 4);
        v64 = *(uint32_u *)(v62 + 8);
        v65 = *(uint64_u *)(*(uint64_u *)&local_a8[48] + 8) + (uint64_t)*(uint32_u *)v62 * 24;
        v66 = sub_144d9fa40(*(uint32_u *)(*(uint64_u *)v65 + 156));
        v67 = *(uint8_t *)(v66 + *(uint64_u *)&local_a8[72] + 24);
        if (v67 == 30) {
            v68 = *(uint64_u *)&local_a8[40];
            v69 = *(uint8_t *)(v66 + v68 + 24);
            if (v69 != 30) {
                v70 = v69;
                v71 = *(ptr_u *)(v66 + ((uint64_t)v70 << 3) + 160);
            } else {
                v72 = *(uint64_u *)&local_a8[72];
                v73 = *(uint8_t *)(v66 + v72 + 26);
                if (v73 != 30) {
                    v74 = v73;
                    v71 = *(ptr_u *)(v66 + ((uint64_t)v74 << 3) + 160);
                } else {
                    v75 = *(uint64_u *)&local_a8[72];
                    v76 = *(uint8_t *)(v66 + v75 + 27);
                    if (v76 != 30) {
                        v77 = v76;
                        v71 = *(ptr_u *)(v66 + ((uint64_t)v77 << 3) + 160);
                    } else {
                        v78 = *(uint64_u *)&local_a8[72];
                        v79 = *(uint8_t *)(v66 + v78 + 28);
                        if (v79 != 30) {
                            v80 = v79;
                            v71 = *(ptr_u *)(v66 + ((uint64_t)v80 << 3) + 160);
                        } else {
                            v81 = *(uint64_u *)&local_a8[72];
                            v82 = *(uint8_t *)(v66 + v81 + 29);
                            if (v82 != 30) {
                                v83 = v82;
                                v71 = *(ptr_u *)(v66 + ((uint64_t)v83 << 3) + 160);
                            } else {
                                v71 = NULL;
                            }
                        }
                    }
                }
            }
        } else {
            v84 = v67;
            v71 = *(ptr_u *)(v66 + ((uint64_t)v84 << 3) + 160);
        }
        v85 = *(float_u *)(v65 + 8);
        v86 = v63 < 63 ? v63 : 63;
        v87 = ~(v86 >> 31) & v86;
        *(uint8_t *)(((char *)(v71)) + 276) = v87;
        v88 = ((char *)(v71)) + 278;
        v89 = *(uint8_t *)v88;
        v90 = v87 - 1;
        v91 = (uint8_t)((uint8_t)(v89 == 0 ? v87 : (uint32_t)v89) - 1);
        if (v63 < 1) {
            v92 = 0;
        } else {
            v92 = v90 >= v91 ? v91 : v90;
        }
        v93 = v64 * *(uint32_u *)&local_a8[16];
        v94 = *(ptr_u *)&local_a8[24];
        if (v92 < 0) {
            v95 = 0;
        } else {
            v96 = 0;
            v97 = 0x7f7fffff;
            v95 = 0;
            do {
                v98 = *(float_u *)(((char *)(v94)) + ((uint64_t)(uint32_t)(v93 + v96) << 2));
                v95 = as_f32((uint32_t)v97) >= v98 ? (uint32_t)v96 : v95;
                v96 = v96 + 1;
                v97 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v98 <= as_f32((uint32_t)v97)), v97, (uint128_t)as_u32(v98));
            } while ((uint32_t)(v92 + 1) != v96);
        }
        *(uint8_t *)v88 = v95;
        v99 = ((char *)(v94)) + ((uint64_t)(v93 + v95) << 2);
        *(float_u *)v99 = v85 + *(float_u *)v99;
        if (*(uint8_t *)(((char *)(v71)) + 279) == 0) {
            v100 = sub_1450085a0(((char *)(v71)) + 240);
            v101 = ((char *)(v71)) + 281;
            *(uint8_t *)v101 = (*(uint8_t *)v101 & 0xfe) | ((uint8_t)v100 ^ 1);
        }
        v61 = v61 + 1;
    } while (v61 != (uint32_t)v60);
    return;
}

int8_t sub_1450085a0(void *a1)
{
    uint8_t v1, v5;
    uint32_t v2, v3, v6;
    bool v4;

    v1 = *(uint8_t *)(((char *)(a1)) + 39);
    v2 = *(uint8_t *)(((char *)(a1)) + 38);
    v3 = v1 - v2;
    v4 = v3 == 1;
    if (v4 || v1 != 0) {
        v5 = v4;
        if (v4) {
            return v5;
        }
        if (v1 != 0) {
            return v5;
        }
    }
    v6 = *(uint8_t *)(((char *)(a1)) + 36) - v2;
    return v6 == 1;
}

float sub_1450085e0(struct s_1450085e0_0 *a1)
{
    uint8_t v1, v4, v5;
    float v2, v3, v6, v8;
    uint32_t v7, v9;

    v1 = a1->f0x25_8;
    if (v1 == 1) {
        v2 = 0.0f;
    } else {
        v2 = (float)(int32_t)(uint32_t)v1;
    }
    v3 = a1->f0x20_f32;
    v4 = a1->f0x24_8;
    v5 = a1->f0x26_8;
    v6 = v3 - v2;
    if (v2 > v3 && !(1e-6f >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6))) {
        return f32_min_x86(f32_min_x86(v3 + *(float_u *)&g_14800a1c0, v2), (float)(int32_t)(v4 + (uint32_t)(v5 == 0)));
    }
    if (!(v3 > v2) || 1e-6f >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)) {
        return v3;
    }
    v7 = (uint64_t)v4 - 1;
    v8 = f32_max_x86(v3 - *(float_u *)&g_14800a1c0, v2);
    if (v5 == 0) {
        v9 = v7 == 0 ? v7 : (uint32_t)v4 - 2;
    } else {
        v9 = v4 - (uint32_t)v5 == 1 ? (uint32_t)v4 - 2 : v7;
    }
    return f32_max_x86(v8, (float)(int64_t)(uint64_t)v9);
}

int32_t sub_1450086b0(struct s_1450086b0_0 *a1, uint64_t a2)
{
    uint128_t xmm0;
    uint128_t v1, v9, v12;
    uint8_t v2;
    float v3, v4, v5, v6, v8, v10, v11, v13, v14;
    uint32_t v7;

    if ((uint32_t)a2 == 1) {
        v1 = 0;
    } else {
        v1 = insert128(xmm0, as_u32((float)(int32_t)a2), 0, 32);
    }
    v2 = a1->f0x24_8;
    if (a1->f0x26_8 != 0) {
        return (uint32_t)v2;
    }
    v3 = a1->f0x20_f32;
    v4 = (float)(int32_t)(uint32_t)v2;
    v5 = v4 - v3;
    v6 = v5 + -1.0f;
    if (!(0.0f > v5) && 0.0f > v6 && 0.0f > v5) {
        if (as_f32((uint32_t)v1) > v3 && (v3 > v4 || 1e-6f >= v5)) {
            v7 = (uint32_t)v2 + 1;
            v8 = as_f32((uint32_t)v1) - v3;
            return 1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v1, as_u32(v8), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v8) ? (uint32_t)a2 : v7;
        }
        if (((v2 > 1) & (v3 > as_f32((uint32_t)v1))) != 1) {
            v7 = v2;
            v8 = as_f32((uint32_t)v1) - v3;
            return 1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v1, as_u32(v8), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v8) ? (uint32_t)a2 : v7;
        }
        if (!(v5 > 1.0f) && !(v6 >= -1e-6f)) {
            v9 = fmodf(v3, v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) == 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v1));
            a2 = (uint32_t)a2;
            v10 = (float)(int32_t)((uint64_t)v2 - 2) * *(float_u *)&g_14800a1c0;
            if (!(v10 > as_f32((uint32_t)v9)) && (v11 = v10 - as_f32((uint32_t)v9), !(1e-6f >= f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)))) {
                v7 = v2;
                v8 = as_f32((uint32_t)v1) - v3;
                return 1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v1, as_u32(v8), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v8) ? (uint32_t)a2 : v7;
            }
        }
        v7 = v2 + ((uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v3), insert128(xmm0, as_u32(v4), 0, 32)) | (uint32_t)v_fcmp_ole32x4(0xb58637bd, insert128(xmm0, as_u32(v5), 0, 32)));
        v8 = as_f32((uint32_t)v1) - v3;
        return 1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v1, as_u32(v8), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v8) ? (uint32_t)a2 : v7;
    }
    if (as_f32((uint32_t)v1) > v3 && (v3 > v4 || 1e-6f >= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5))) {
        v7 = (uint32_t)v2 + 1;
        v8 = as_f32((uint32_t)v1) - v3;
        return 1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v1, as_u32(v8), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v8) ? (uint32_t)a2 : v7;
    }
    if (((v2 > 1) & (v3 > as_f32((uint32_t)v1))) != 1) {
        v7 = v2;
        v8 = as_f32((uint32_t)v1) - v3;
        return 1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v1, as_u32(v8), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v8) ? (uint32_t)a2 : v7;
    }
    if (!(v5 > 1.0f)) {
        if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6))) {
            v12 = fmodf(v3, v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) == 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v1));
            v13 = (float)(int32_t)((uint64_t)v2 - 2) * *(float_u *)&g_14800a1c0;
            if (!(v13 > as_f32((uint32_t)v12)) && (v14 = v13 - as_f32((uint32_t)v12), !(1e-6f >= f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14)))) {
                v7 = v2;
                a2 = (uint32_t)a2;
                v8 = as_f32((uint32_t)v1) - v3;
                return 1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v1, as_u32(v8), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v8) ? (uint32_t)a2 : v7;
            }
        }
    }
    if (v4 > v3 || 1e-6f >= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)) {
        v7 = (uint32_t)v2 - 1;
    } else {
        v7 = v2;
    }
    a2 = (uint32_t)a2;
    v8 = as_f32((uint32_t)v1) - v3;
    return 1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v1, as_u32(v8), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v8) ? (uint32_t)a2 : v7;
}
