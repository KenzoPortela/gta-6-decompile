#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451298a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140017050.h"
#include "unsorted/1400177a0.h"
#include "unsorted/14045f6e0.h"
#include "unsorted/1406ab8d0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144ed3190.h"
#include "unsorted/144f1e2c0.h"
#include "unsorted/14512a1c0.h"
#include "unsorted/14512a220.h"
#include "unsorted/145181e40.h"
#include "unsorted/14520f7f0.h"
#include "unsorted/14528dc30.h"
#include "unsorted/1455db8cc.h"

int32_t class_1465f7880::vf14(uint64_t a2, void *a3, uint128_t a4)
{
    uint64_t rbp;
    uint128_t xmm0;
    uint128_t xmm4;
    uint16_t v1, v11, v22, v26, v37, v44, v52, v59;
    uint128_t v2, v7;
    float v3, v4, v49, v64;
    uint32_t v5, v15, v19, v21, v25, v38, v43, v67;
    uint64_t v6, v8, v10, v30, v35, v48, v55, v63;
    uint8_t v9, v13, v14, v18, v20, v33, v34, v36, v57;
    struct s_144de14c0_0 *v12;
    v256_t v16, v17, v50, v51, v65, v66;
    void *v23, *v24, *v27, *v28, *v29, *v39, *v40, *v41, *v45, *v46, *v47, *v53, *v54, *v56, *v60, *v61,
        *v62;
    int32_t v31, v32;
    bool v42, v58;
    uint32_t local_1c4;
    uint8_t local_1c0[44];
    uint8_t local_194[80];
    uint8_t local_144[21];
    uint8_t local_128[84];
    uint8_t local_c8[84];

    v1 = this->f0x1e8_16;
    if (v1 == 0) {
        v2 = 0x3f800000;
    } else {
        v2 = insert128(xmm0, as_u32((float)(int64_t)(uint64_t)((uint32_t)a2 - this->f0x1e4_32) / (float)(int32_t)(uint32_t)v1), 0, 32);
    }
    v3 = *(float_u *)a3;
    v4 = f32_min_x86(as_f32((uint32_t)v2), 1.0f);
    v5 = this->f0x1e0_32;
    if (v5 != 2) {
        if (v5 != 0) {
            v6 = a2;
            v7 = insert128(v2, as_u32(v4), 0, 32);
            v8 = v5;
        } else {
            v6 = a2;
            v7 = 0x3f800000;
            v8 = v5;
        }
    } else {
        v7 = sinf(v4 * 1.5707964f);
        v6 = __clobbered_rdx;
        a4 = __clobbered_xmm3;
        xmm4 = __clobbered_xmm4;
        v8 = __clobbered_rax;
    }
    v9 = this->f0x1eb_8;
    v10 = (v6 & 0xffffffffffffff00) | v9;
    if ((v9 & 8) != 0) {
        v8 = (uint32_t)v9 & 3;
        v11 = *(uint16_u *)(((char *)((void *)this)) + (v8 << 1) + 180);
        if (v11 == 0xffff) {
            v12 = NULL;
        } else {
            v8 = *(uint64_u *)&g_14ab73aa0;
            if (v8 == 0) {
                v12 = NULL;
            } else {
                v12 = (struct s_144de14c0_0 *)(v11 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(v8 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
            }
        }
        v13 = this->f0xf8_8;
        if ((v13 & 8) != 0) {
            v14 = v9 & 0xfb;
            this->f0x1eb_8 = v14;
            v10 = (v6 & 0xffffffffffffff00) | v14;
        } else if ((v9 & 4) != 0) {
            if (v12 != NULL) {
                v15 = ((uint32_t)this->f0xfe_8 >> 4) & 3;
                v8 = ((uint64_t)(sub_144de14c0(v12, sub_145181e40(this->f0x7c_16), (uint32_t)((rbp & 0xffffffffffffff00) | ((v13 & 0x20) >> 5)), 0, v15)));
                if ((uint32_t)v8 != 1) {
                    v10 = __clobbered_rdx;
                    xmm4 = __clobbered_xmm4;
                } else {
                    v16 = *(v256_u *)a3;
                    v17 = *(v256_u *)(((char *)(a3)) + 32);
                    *(v256_u *)&local_c8[52] = *(v256_u *)(((char *)(a3)) + 52);
                    *(v256_u *)&local_c8[32] = v17;
                    *(v256_u *)local_c8 = v16;
                    ((void (*)(FD_ANYARGS))sub_144f1e2c0)(v12, (uint32_t)a2, local_c8,   &v8);
                    v10 = __clobbered_rdx;
                    xmm4 = __clobbered_xmm4;
                }
            }
            this->f0x1e4_32 = a2;
            v18 = this->f0x1eb_8 & 0xfb;
            v10 = (v10 & 0xffffffffffffff00) | v18;
            this->f0x1eb_8 = v18;
            if (this->f0x1e8_16 == 0) {
                v7 = 0x3f800000;
            } else {
                v7 = 0;
            }
        } else if (as_f32((uint32_t)v7) >= 1.0f) {
            v8 = sub_14512a150(this, &local_1c4, __noarg, a4);
            v19 = local_1c4;
            if (v19 != this->f0x144_32) {
                v20 = this->f0x1eb_8;
                v21 = ~(uint32_t)v20 & 1;
                this->f0x1eb_8 = (v20 & 0xfc) | (uint8_t)v21;
                v22 = *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v21 << 1) + 180);
                if (v22 != 0xffff) {
                    v23 = *(ptr_u *)&g_14ab73aa0;
                    if (v23 != NULL) {
                        v24 = *(ptr_u *)(((char *)(v23)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                        if (v24 != NULL) {
                            sub_144de2690(((struct class_1465f7e20 *)(((char *)(v24)) + v22 * *(uint32_u *)&g_14ab73a88)));
                            v25 = (uint32_t)this->f0x1eb_8 & 3;
                            v26 = *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v25 << 1) + 180);
                            if (v26 != 0xffff) {
                                v27 = *(ptr_u *)&g_14ab73aa0;
                                if (v27 != NULL) {
                                    v28 = *(ptr_u *)(((char *)(v27)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                                    if (v28 != NULL) {
                                        v29 = ((char *)(v28)) + v26 * *(uint32_u *)&g_14ab73a88;
                                        v30 = *(uint64_u *)(*(uint64_u *)v29 + 80);
                                        if (v30 == (uint64_t)class_1465f7e20__deleting_dtor) {
                                            class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v29, 1);
                                        } else if (v30 == (uint64_t)class_1465f9850__deleting_dtor) {
                                            class_1465f9850__deleting_dtor((struct class_1465f9850 *)v29, 1);
                                        } else {
                                            ((fn_t)v30)(v29, 1);
                                        }
                                        sub_144ed3190(((struct class_1465f9850 *)(this)), v25, 0);
                                    }
                                }
                            }
                        }
                    }
                }
                v31 = this->f0x170_32;
                *(uint32_u *)&local_1c0[40] = v31;
                if (v31 != 0) {
                    memcpy(local_1c0, ((char *)((void *)this)) + 328, (int64_t)v31 << 2);
                }
                v32 = this->f0x18c_32;
                *(uint32_u *)&local_194[24] = v32;
                if (v32 != 0) {
                    memcpy(local_194, ((char *)((void *)this)) + 372, (int64_t)v32 << 2);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v33 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_194[28] = this->f0x190_64;
                    if (v33 != 0) {
                        *(uint64_u *)&local_194[36] = this->f0x198_64;
                    } else {
                        sub_1455db994();
                        v34 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)&local_194[36] = this->f0x198_64;
                        if (v34 == 0) {
                            sub_1455db994();
                        }
                    }
                } else {
                    *(uint64_u *)&local_194[28] = this->f0x190_64;
                    *(uint64_u *)&local_194[36] = this->f0x198_64;
                }
                *(uint8_t *)&local_194[44] = this->f0x1a0_8;
                *(v256_u *)&local_194[48] = *(v256_u *)(((char *)((void *)this)) + 420);
                sub_14520fcb0(local_144, ((char *)((void *)this)) + 452);
                *(uint128_u *)&local_144[2] = *(uint128_u *)(((char *)((void *)this)) + 454);
                *(uint32_u *)&local_144[17] = this->f0x1d5_32;
                v35 = ((uint64_t)(sub_14528e0b0(v19, ((struct class_1465f9120 *)(this)), ((struct s_140140740_2 *)(((char *)((void *)this)) + 120)), local_1c0, 0)));
                sub_144ed3190(((struct class_1465f9850 *)(this)), (uint32_t)this->f0x1eb_8 & 3, ((void *)(v35)));
                this->f0x144_32 = v19;
                this->f0x1eb_8 = this->f0x1eb_8 | 4;
                ((void (*)(FD_ANYARGS))sub_144de1380)(local_144,   &v8);
            }
            v10 = (__clobbered_rdx & 0xffffffffffffff00) | this->f0x1eb_8;
            xmm4 = __clobbered_xmm4;
        }
    }
    if (((uint8_t)v10 & 4) != 0) {
        v36 = 0;
    } else {
        v37 = this->f0xb4_16;
        v38 = as_u32(1.0f - as_f32((uint32_t)v7));
        if (v37 != 0xffff) {
            v39 = *(ptr_u *)&g_14ab73aa0;
            if (v39 == NULL) {
                v36 = 0;
            } else {
                v40 = *(ptr_u *)(((char *)(v39)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                if (v40 == NULL) {
                    v36 = 0;
                } else {
                    v41 = ((char *)(v40)) + v37 * *(uint32_u *)&g_14ab73a88;
                    if ((*(uint8_t *)(((char *)(v41)) + 254) & 3) != 2) {
                        v36 = 0;
                    } else {
                        v42 = ((uint8_t)v10 & 3) == 0;
                        if (v42) {
                            v43 = v7;
                        } else {
                            v43 = v38;
                        }
                        if (!v42) {
                            if (0.0f >= as_f32(v43)) {
                                sub_144de2690(((struct class_1465f7e20 *)(v41)));
                                v44 = this->f0xb4_16;
                                if (v44 == 0xffff) {
                                    xmm4 = __clobbered_xmm4;
                                    v10 = __clobbered_rdx;
                                    v36 = 0;
                                    goto L_b24;
                                }
                                v45 = *(ptr_u *)&g_14ab73aa0;
                                if (v45 == NULL) {
                                    xmm4 = __clobbered_xmm4;
                                    v10 = __clobbered_rdx;
                                    v36 = 0;
                                    goto L_b24;
                                }
                                v10 = (uint64_t)this->f0x7e_8 * 0x8ad0;
                                v46 = *(ptr_u *)(((char *)(v45)) + v10 + 0x8ab8);
                                if (v46 == NULL) {
                                    xmm4 = __clobbered_xmm4;
                                    v36 = 0;
                                    goto L_b24;
                                }
                                v47 = ((char *)(v46)) + v44 * *(uint32_u *)&g_14ab73a88;
                                v48 = *(uint64_u *)(*(uint64_u *)v47 + 80);
                                if (v48 == (uint64_t)class_1465f7e20__deleting_dtor) {
                                    class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v47, 1);
                                } else if (v48 == (uint64_t)class_1465f9850__deleting_dtor) {
                                    class_1465f9850__deleting_dtor((struct class_1465f9850 *)v47, 1);
                                } else {
                                    ((fn_t)v48)(v47, 1);
                                }
                                sub_144ed3190(((struct class_1465f9850 *)(this)), 0, 0);
                                xmm4 = __clobbered_xmm4;
                                v36 = 0;
                                v10 = __clobbered_rdx;
                                goto L_b24;
                            }
                        }
                        v49 = as_f32((v43 & 0x7fffff) | 0x3f800000);
                        v50 = *(v256_u *)(((char *)(a3)) + 52);
                        *(float_u *)a3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32(v43) + -1e-5f), insert128(xmm4, as_u32(f32_fma(v49, f32_fma(v49, -0.34484765f, 2.024681f), (float)(int32_t)((v43 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000))) + v3;
                        v51 = *(v256_u *)(((char *)(a3)) + 32);
                        *(v256_u *)&local_128[52] = v50;
                        *(v256_u *)&local_128[32] = v51;
                        *(v256_u *)local_128 = *(v256_u *)a3;
                        v36 = (uint8_t)sub_144ddab50(((struct class_1465f7e20 *)(v41)), (uint32_t)a2, ((struct s_144ddab50_2 *)(local_128)));
                        xmm4 = __clobbered_xmm4;
                        v10 = __clobbered_rdx;
                    }
                }
            }
        } else {
            v36 = 0;
        }
    L_b24:
        v52 = this->f0xb6_16;
        if (v52 == 0xffff) {
            v8 = v52;
        } else {
            v53 = *(ptr_u *)&g_14ab73aa0;
            if (v53 == NULL) {
                v8 = v52;
            } else {
                v10 = (uint64_t)this->f0x7e_8 * 0x8ad0;
                v54 = *(ptr_u *)(((char *)(v53)) + v10 + 0x8ab8);
                if (v54 == NULL) {
                    v8 = v52;
                } else {
                    v55 = v52 * *(uint32_u *)&g_14ab73a88;
                    v56 = ((char *)(v54)) + v55;
                    v57 = *(uint8_t *)(((char *)(v56)) + 254) & 3;
                    if (v57 != 2) {
                        v8 = (v55 & 0xffffffffffffff00) | v57;
                    } else {
                        v58 = (this->f0x1eb_8 & 3) == 1;
                        if (!v58) {
                            v7 = v38;
                        }
                        if (!v58) {
                            if (0.0f >= as_f32((uint32_t)v7)) {
                                sub_144de2690(((struct class_1465f7e20 *)(v56)));
                                v59 = this->f0xb6_16;
                                if (v59 == 0xffff) {
                                    v10 = __clobbered_rdx;
                                    v8 = v59;
                                    goto L_b33;
                                }
                                v60 = *(ptr_u *)&g_14ab73aa0;
                                if (v60 == NULL) {
                                    v10 = __clobbered_rdx;
                                    v8 = v59;
                                    goto L_b33;
                                }
                                v10 = (uint64_t)this->f0x7e_8 * 0x8ad0;
                                v61 = *(ptr_u *)(((char *)(v60)) + v10 + 0x8ab8);
                                if (v61 == NULL) {
                                    v8 = v59;
                                    goto L_b33;
                                }
                                v62 = ((char *)(v61)) + v59 * *(uint32_u *)&g_14ab73a88;
                                v63 = *(uint64_u *)(*(uint64_u *)v62 + 80);
                                if (v63 == (uint64_t)class_1465f7e20__deleting_dtor) {
                                    class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v62, 1);
                                } else if (v63 == (uint64_t)class_1465f9850__deleting_dtor) {
                                    class_1465f9850__deleting_dtor((struct class_1465f9850 *)v62, 1);
                                } else {
                                    ((fn_t)v63)(v62, 1);
                                }
                                v8 = sub_144ed3190(((struct class_1465f9850 *)(this)), 1, 0);
                                v10 = __clobbered_rdx;
                                goto L_b33;
                            }
                        }
                        v64 = as_f32(((uint32_t)v7 & 0x7fffff) | 0x3f800000);
                        v65 = *(v256_u *)(((char *)(a3)) + 52);
                        *(float_u *)a3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7) + -1e-5f), insert128(xmm4, as_u32(f32_fma(v64, f32_fma(v64, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v7 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000))) + v3;
                        v66 = *(v256_u *)(((char *)(a3)) + 32);
                        *(v256_u *)&local_128[52] = v65;
                        *(v256_u *)&local_128[32] = v66;
                        *(v256_u *)local_128 = *(v256_u *)a3;
                        v8 = sub_144ddab50(((struct class_1465f7e20 *)(v56)), (uint32_t)a2, ((struct s_144ddab50_2 *)(local_128)));
                        v10 = __clobbered_rdx;
                        v36 = v36 | (uint8_t)v8;
                    }
                }
            }
        }
    L_b33:
        v10 = (v10 & 0xffffffffffffff00) | this->f0x1eb_8;
    }
    v67 = (v8 & 0xffffffffffffff00) | 1;
    if (((uint8_t)v10 & 4) == 0 && v36 == 0) {
        if (((uint8_t)v10 & 0x40) != 0) {
            v67 = (v10 & 0xffffffffffffff00) | (((uint8_t)v10 & 8) >> 3);
        } else {
            v67 = 0;
        }
    }
    return v67;
}

int32_t sub_14512a150(struct class_1465f7880 *a1, void *a2, uint64_t a3, uint128_t a4)
{
    uint8_t v1, v5;
    void *v2;
    uint32_t v3, v4, v7;
    struct s_14512a220_0 *v6;

    v1 = a1->f0x1ea_8;
    if (v1 == 0) {
        v2 = ((char *)((void *)a1)) + 320;
        v3 = *(uint32_u *)v2;
        *(uint32_u *)a2 = v3;
        return v3;
    }
    v4 = 0;
    v5 = v1;
    do {
        v6 = (struct s_14512a220_0 *)sub_14512a1c0(a1, v4);
        if (v6 == NULL) goto continue_b5;
        if ((uint8_t)sub_14512a220(v6, ((struct class_1465f9120 *)(a1)), __noarg, a4) != 0) {
            v2 = ((char *)((void *)v6)) + 56;
            v3 = *(uint32_u *)v2;
            *(uint32_u *)a2 = v3;
            return v3;
        }
        v5 = a1->f0x1ea_8;
        a4 = __clobbered_xmm3;
    continue_b5:
        v7 = v4 + 1;
        v4 = v7;
    } while (v4 < v5);
    v2 = ((char *)((void *)a1)) + 320;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)a2 = v3;
    return v3;
}
