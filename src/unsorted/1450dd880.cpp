#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450dd880.h"
#include "unsorted/140001000.h"
#include "unsorted/140017050.h"
#include "unsorted/140017720.h"
#include "unsorted/1400177a0.h"
#include "unsorted/140091680.h"
#include "unsorted/14020a960.h"
#include "unsorted/1411a55c0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144ed3190.h"
#include "unsorted/144f1e280.h"
#include "unsorted/144f1e2c0.h"
#include "unsorted/1450de3c0.h"
#include "unsorted/1450de470.h"
#include "unsorted/145181e40.h"
#include "unsorted/14520f7f0.h"
#include "unsorted/14528dc30.h"
#include "unsorted/1455db8cc.h"

int8_t class_1465f9760::vf14(uint32_t a2, void *a3)
{
    uint64_t rbp;
    uint16_t v1, v5, v11, v12, v18, v39, v46, v53, v61;
    uint64_t v2, v16, v22, v33, v38, v52;
    struct s_1450dd880_33 *v3;
    void *v4, *v7, *v13, *v14, *v15, *v19, *v20, *v21, *v40, *v41, *v43, *v47, *v54, *v55, *v58, *v62;
    struct s_1450dd880_34 *v6;
    float v8, v10, v24, v25, v26, v27, v28, v29, v30;
    uint128_t v9, v31, v32;
    uint32_t v17, v23, v42, v56, v57, v63;
    int32_t v34, v35, v48, v49;
    uint8_t v36, v37, v50, v51, v64, v67, v70, v71;
    v256_t v44, v45, v59, v60, v65, v66, v68, v69;
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint8_t local_2b0[44];
    uint8_t local_284[80];
    uint8_t local_234[21];
    uint8_t local_218[84];
    uint8_t local_1b8[84];
    uint8_t local_158[84];
    uint8_t local_f8[84];

    v1 = this->f0xb4_16;
    v2 = this->f0x7e_8;
    if (v1 == 0xffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14ab73aa0;
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct s_1450dd880_33 *)(v1 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v4)) + v2 * 0x8ad0 + 0x8ab8));
        }
    }
    v5 = this->f0xb6_16;
    if (v5 == 0xffff) {
        v6 = NULL;
    } else {
        v7 = *(ptr_u *)&g_14ab73aa0;
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_1450dd880_34 *)(v5 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v7)) + v2 * 0x8ad0 + 0x8ab8));
        }
    }
    v8 = 65535.0f * this->f0x13c_f32;
    ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(((char *)((void *)this)) + 312, insert128(0x37800080, as_u32(1.5259022e-5f * (float)(int32_t)(uint32_t)this->f0x1e0_16), 0, 32), a2,   &v9);
    v10 = as_f32((uint32_t)v9) * 65535.0f;
    local_2b4 = 0;
    local_2b8 = 0;
    sub_1450de470(this->f0x1e2_8, 1.5259022e-5f * f32_round_trunc(v10), &local_2b4, &local_2b8);
    if (this->f0x1e5_8 == 1) {
        v11 = f32_to_i32_trunc(v10);
        if ((uint16_t)f32_to_i32_trunc(v8) != v11 && this->f0x1e0_16 == v11) {
            if (v3 != NULL) {
                if (0.0f >= as_f32(local_2b4) && (v3->f0xfe_8 & 3) == 2) {
                    sub_140017720(v3);
                    v12 = this->f0xb4_16;
                    if (v12 != 0xffff) {
                        v13 = *(ptr_u *)&g_14ab73aa0;
                        if (v13 != NULL) {
                            v14 = *(ptr_u *)(((char *)(v13)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                            if (v14 != NULL) {
                                v15 = ((char *)(v14)) + v12 * *(uint32_u *)&g_14ab73a88;
                                v16 = *(uint64_u *)(*(uint64_u *)v15 + 80);
                                if (v16 == (uint64_t)class_1465f7e20__deleting_dtor) {
                                    class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v15, 1);
                                } else if (v16 == (uint64_t)class_1465f9850__deleting_dtor) {
                                    class_1465f9850__deleting_dtor((struct class_1465f9850 *)v15, 1);
                                } else {
                                    ((fn_t)v16)(v15, 1);
                                }
                                v17 = 0;
                                v3 = NULL;
                                sub_144ed3190(((struct class_1465f9850 *)(this)), v17, 0);
                                this->f0x1e5_8 = 0;
                                goto L_b9;
                            }
                        }
                    }
                    v3 = NULL;
                    this->f0x1e5_8 = 0;
                    goto L_b9;
                }
            }
            if (v6 == NULL) {
                this->f0x1e5_8 = 0;
            } else if (!(0.0f >= as_f32(local_2b8))) {
                this->f0x1e5_8 = 0;
            } else if ((v6->f0xfe_8 & 3) != 2) {
                this->f0x1e5_8 = 0;
            } else {
                sub_140017720(v6);
                v18 = this->f0xb6_16;
                if (v18 != 0xffff) {
                    v19 = *(ptr_u *)&g_14ab73aa0;
                    if (v19 != NULL) {
                        v20 = *(ptr_u *)(((char *)(v19)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                        if (v20 != NULL) {
                            v21 = ((char *)(v20)) + v18 * *(uint32_u *)&g_14ab73a88;
                            v22 = *(uint64_u *)(*(uint64_u *)v21 + 80);
                            if (v22 == (uint64_t)class_1465f7e20__deleting_dtor) {
                                class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v21, 1);
                                v23 = 1;
                            } else if (v22 == (uint64_t)class_1465f9850__deleting_dtor) {
                                class_1465f9850__deleting_dtor((struct class_1465f9850 *)v21, 1);
                                v23 = 1;
                            } else {
                                ((fn_t)v22)(v21, 1);
                                v23 = 1;
                            }
                            v6 = NULL;
                            sub_144ed3190(((struct class_1465f9850 *)(this)), v23, 0);
                            this->f0x1e5_8 = 0;
                            goto L_b9;
                        }
                    }
                }
                v6 = NULL;
                this->f0x1e5_8 = 0;
            }
        }
    }
L_b9:
    if (v3 != NULL && this->f0x100_32 < a2 && v6 != NULL) {
        if ((v3->f0xfe_8 & 3) == 2 && (v6->f0xfe_8 & 3) == 2) {
            sub_14020a960(this, a2, __noarg, __noarg);
        }
    }
    v24 = *(float_u *)a3;
    v25 = as_f32(local_2b4);
    if (!(v24 + 99.0f >= 0.0f)) {
        v26 = 0.0f;
    } else {
        v26 = as_f32((uint32_t)as_u128(exp2f(v24 * 0.1660964f)));
    }
    v27 = v26 * v25;
    v28 = as_f32((as_u32(v27) & 0x7fffff) | 0x3f800000);
    v29 = v26 * as_f32(local_2b8);
    v30 = as_f32((as_u32(v29) & 0x7fffff) | 0x3f800000);
    v31 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v27), insert128(0xbfd6633d, as_u32(f32_fma(-v28, f32_fma(v28, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v27) >> 23) - 127)) * 6.0206003f), 0, 32), 0xc2c80000);
    v32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v29), insert128(0xbfd6633d, as_u32(f32_fma(-v30, f32_fma(v30, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v29) >> 23) - 127)) * 6.0206003f), 0, 32), 0xc2c80000);
    if (this->f0x1e4_8 == 1) {
        if ((this->f0xf8_8 & 0x10) != 0 || this->f0x100_32 >= a2) {
            v33 = (uint64_t)as_u32(v30);
        } else {
            if (v3 != NULL) {
                v33 = (uint64_t)as_u32(v30);
            } else {
                v34 = this->f0x170_32;
                *(uint32_u *)&local_2b0[40] = v34;
                if (v34 != 0) {
                    memcpy(local_2b0, ((char *)((void *)this)) + 328, (int64_t)v34 << 2);
                }
                v35 = this->f0x18c_32;
                *(uint32_u *)&local_284[24] = v35;
                if (v35 != 0) {
                    memcpy(local_284, ((char *)((void *)this)) + 372, (int64_t)v35 << 2);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v36 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_284[28] = this->f0x190_64;
                    if (v36 != 0) {
                        *(uint64_u *)&local_284[36] = this->f0x198_64;
                    } else {
                        sub_1455db994();
                        v37 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)&local_284[36] = this->f0x198_64;
                        if (v37 == 0) {
                            sub_1455db994();
                        }
                    }
                } else {
                    *(uint64_u *)&local_284[28] = this->f0x190_64;
                    *(uint64_u *)&local_284[36] = this->f0x198_64;
                }
                *(uint8_t *)&local_284[44] = this->f0x1a0_8;
                *(v256_u *)&local_284[48] = *(v256_u *)(((char *)((void *)this)) + 420);
                sub_14520fcb0(local_234, ((char *)((void *)this)) + 452);
                *(uint128_u *)&local_234[2] = *(uint128_u *)(((char *)((void *)this)) + 454);
                *(uint32_u *)&local_234[17] = this->f0x1d5_32;
                v38 = ((uint64_t)(sub_14528e0b0(this->f0x10c_32, ((struct class_1465f9120 *)(this)), ((struct s_140140740_2 *)(((char *)((void *)this)) + 120)), local_2b0, 0)));
                sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v38)));
                v39 = this->f0xb4_16;
                if (v39 == 0xffff) {
                    v3 = NULL;
                    ((void (*)(FD_ANYARGS))sub_144de1380)(local_234,   &v33);
                } else {
                    v40 = *(ptr_u *)&g_14ab73aa0;
                    if (v40 == NULL) {
                        v3 = NULL;
                        ((void (*)(FD_ANYARGS))sub_144de1380)(local_234,   &v33);
                    } else {
                        v41 = *(ptr_u *)(((char *)(v40)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                        if (v41 == NULL) {
                            v3 = NULL;
                            ((void (*)(FD_ANYARGS))sub_144de1380)(local_234,   &v33);
                        } else {
                            v42 = ((uint32_t)this->f0xfe_8 >> 4) & 3;
                            rbp = (rbp & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5);
                            v43 = ((char *)(v41)) + v39 * *(uint32_u *)&g_14ab73a88;
                            if ((uint32_t)sub_144de14c0(((struct class_1465f7e20 *)(v43)), sub_145181e40(this->f0x7c_16), (uint32_t)rbp, 0, v42) != 1) {
                                sub_140017720(((struct class_1465f7e20 *)(v43)));
                                sub_1411a55c0(((struct class_1465f9850 *)(this)), 0);
                                v3 = NULL;
                                ((void (*)(FD_ANYARGS))sub_144de1380)(local_234,   &v33);
                            } else {
                                *(uint32_u *)a3 = v31;
                                *(uint32_u *)(((char *)(v43)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
                                v44 = *(v256_u *)a3;
                                v45 = *(v256_u *)(((char *)(a3)) + 52);
                                *(v256_u *)&local_f8[32] = *(v256_u *)(((char *)(a3)) + 32);
                                *(v256_u *)local_f8 = v44;
                                *(v256_u *)&local_f8[52] = v45;
                                sub_144f1e2c0(((struct class_1465f7e20 *)(v43)), a2, ((struct s_144ddab50_2 *)(local_f8)));
                                v46 = this->f0xb4_16;
                                if (v46 == 0xffff) {
                                    v3 = NULL;
                                    ((void (*)(FD_ANYARGS))sub_144de1380)(local_234,   &v33);
                                } else {
                                    v47 = *(ptr_u *)&g_14ab73aa0;
                                    if (v47 == NULL) {
                                        v3 = NULL;
                                        ((void (*)(FD_ANYARGS))sub_144de1380)(local_234,   &v33);
                                    } else {
                                        v3 = (struct s_1450dd880_33 *)(v46 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v47)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
                                        ((void (*)(FD_ANYARGS))sub_144de1380)(local_234,   &v33);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (v6 == NULL) {
                v48 = this->f0x170_32;
                *(uint32_u *)&local_2b0[40] = v48;
                if (v48 != 0) {
                    memcpy(local_2b0, ((char *)((void *)this)) + 328, (int64_t)v48 << 2);
                }
                v49 = this->f0x18c_32;
                *(uint32_u *)&local_284[24] = v49;
                if (v49 != 0) {
                    memcpy(local_284, ((char *)((void *)this)) + 372, (int64_t)v49 << 2);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v50 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_284[28] = this->f0x190_64;
                    if (v50 != 0) {
                        *(uint64_u *)&local_284[36] = this->f0x198_64;
                    } else {
                        sub_1455db994();
                        v51 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)&local_284[36] = this->f0x198_64;
                        if (v51 == 0) {
                            sub_1455db994();
                        }
                    }
                } else {
                    *(uint64_u *)&local_284[28] = this->f0x190_64;
                    *(uint64_u *)&local_284[36] = this->f0x198_64;
                }
                *(uint8_t *)&local_284[44] = this->f0x1a0_8;
                *(v256_u *)&local_284[48] = *(v256_u *)(((char *)((void *)this)) + 420);
                sub_14520fcb0(local_234, ((char *)((void *)this)) + 452);
                *(uint128_u *)&local_234[2] = *(uint128_u *)(((char *)((void *)this)) + 454);
                *(uint32_u *)&local_234[17] = this->f0x1d5_32;
                v52 = ((uint64_t)(sub_14528e0b0(this->f0x110_32, ((struct class_1465f9120 *)(this)), ((struct s_140140740_2 *)(((char *)((void *)this)) + 120)), local_2b0, 0)));
                sub_144ed3190(((struct class_1465f9850 *)(this)), 1, ((void *)(v52)));
                v53 = this->f0xb6_16;
                if (v53 == 0xffff) {
                    v6 = NULL;
                    ((void (*)(FD_ANYARGS))sub_144de1380)(local_234,   &v33);
                } else {
                    v54 = *(ptr_u *)&g_14ab73aa0;
                    if (v54 == NULL) {
                        v6 = NULL;
                        ((void (*)(FD_ANYARGS))sub_144de1380)(local_234,   &v33);
                    } else {
                        v55 = *(ptr_u *)(((char *)(v54)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                        if (v55 == NULL) {
                            v6 = NULL;
                            ((void (*)(FD_ANYARGS))sub_144de1380)(local_234,   &v33);
                        } else {
                            v56 = ((uint32_t)this->f0xfe_8 >> 4) & 3;
                            v57 = (rbp & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5);
                            v58 = ((char *)(v55)) + v53 * *(uint32_u *)&g_14ab73a88;
                            if ((uint32_t)sub_144de14c0(((struct class_1465f7e20 *)(v58)), sub_145181e40(this->f0x7c_16), v57, 0, v56) != 1) {
                                sub_140017720(((struct class_1465f7e20 *)(v58)));
                                sub_1411a55c0(((struct class_1465f9850 *)(this)), 1);
                                v6 = NULL;
                                ((void (*)(FD_ANYARGS))sub_144de1380)(local_234,   &v33);
                            } else {
                                *(uint32_u *)a3 = v32;
                                *(uint32_u *)(((char *)(v58)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
                                v59 = *(v256_u *)a3;
                                v60 = *(v256_u *)(((char *)(a3)) + 52);
                                *(v256_u *)&local_158[32] = *(v256_u *)(((char *)(a3)) + 32);
                                *(v256_u *)local_158 = v59;
                                *(v256_u *)&local_158[52] = v60;
                                sub_144f1e2c0(((struct class_1465f7e20 *)(v58)), a2, ((struct s_144ddab50_2 *)(local_158)));
                                v61 = this->f0xb6_16;
                                if (v61 == 0xffff) {
                                    v6 = NULL;
                                    ((void (*)(FD_ANYARGS))sub_144de1380)(local_234,   &v33);
                                } else {
                                    v62 = *(ptr_u *)&g_14ab73aa0;
                                    if (v62 == NULL) {
                                        v6 = NULL;
                                        ((void (*)(FD_ANYARGS))sub_144de1380)(local_234,   &v33);
                                    } else {
                                        v6 = (struct s_1450dd880_34 *)(v61 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v62)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
                                        ((void (*)(FD_ANYARGS))sub_144de1380)(local_234,   &v33);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        v33 = (uint64_t)as_u32(v30);
    }
    if (v3 == NULL) {
        v63 = 0;
    } else {
        v64 = v3->f0xfe_8 & 3;
        if (v64 != 2) {
            v63 = 0;
            v33 = v64;
        } else {
            v65 = *(v256_u *)(((char *)(a3)) + 32);
            v66 = *(v256_u *)(((char *)(a3)) + 52);
            *(uint32_u *)a3 = v31;
            *(v256_u *)&local_1b8[52] = v66;
            *(v256_u *)&local_1b8[32] = v65;
            *(v256_u *)local_1b8 = *(v256_u *)a3;
            v33 = sub_144ddab50(v3, a2, ((struct s_144ddab50_2 *)(local_1b8)));
            v63 = (uint8_t)v33;
        }
    }
    if (v6 != NULL) {
        v67 = v6->f0xfe_8 & 3;
        if (v67 != 2) {
            v33 = v67;
        } else {
            v68 = *(v256_u *)(((char *)(a3)) + 32);
            v69 = *(v256_u *)(((char *)(a3)) + 52);
            *(uint32_u *)a3 = v32;
            *(v256_u *)&local_218[52] = v69;
            *(v256_u *)&local_218[32] = v68;
            *(v256_u *)local_218 = *(v256_u *)a3;
            v70 = (uint8_t)sub_144ddab50(v6, a2, ((struct s_144ddab50_2 *)(local_218)));
            v63 = v63 + v70;
            v33 = v70;
        }
    }
    if (v63 != 2) {
        if (v63 != 1) {
            v71 = 0;
        } else {
            v71 = this->f0x1e3_8;
        }
    } else {
        v71 = 1;
    }
    return v71;
}
