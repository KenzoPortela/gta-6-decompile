#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454ef320.h"
#include "unsorted/140001000.h"
#include "unsorted/140017050.h"
#include "unsorted/1400177a0.h"
#include "unsorted/140c40cf0.h"
#include "unsorted/141071b60.h"
#include "unsorted/144dda430.h"
#include "unsorted/144ead240.h"
#include "unsorted/144ed3190.h"
#include "unsorted/145181e40.h"
#include "unsorted/14520f7f0.h"
#include "unsorted/14528dc30.h"
#include "unsorted/1455db8cc.h"

int32_t class_1465f84d0::vf14(uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t rbp;
    int32_t v1, v14, v15, v27, v67, v74, v75;
    uint16_t v2, v43, v56, v68;
    uint32_t v3, v6, v8, v16, v23, v24, v26, v36, v50, v61;
    uint8_t v4, v9, v11, v12, v17, v18, v64, v73, v76, v77;
    uint64_t v5, v10, v13, v20, v21, v31, v35, v37, v39, v40, v41, v52, v53, v54, v55, v59, v66, v72;
    void *v7, *v19, *v22, *v25, *v28, *v32, *v33, *v34, *v38, *v42, *v44, *v45, *v46, *v47, *v57, *v58,
        *v60, *v65, *v69, *v70, *v71, *v78;
    struct s_1454ef320_33 *v29, *v51;
    int8_t v30;
    v256_t v48, v49, v62, v63;
    uint8_t local_1ac[12];
    uint8_t local_19c[12];
    uint8_t local_190[44];
    uint8_t local_164[80];
    uint8_t local_114[21];
    uint8_t local_f8[84];
    uint8_t local_98[84];

    v1 = this->f0x1c4_32;
    v2 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)v1 << 1) + 180);
    if (v2 == 0xffff) {
        return 0;
    }
    v3 = (uint32_t)~v1 & 1;
    if (this->f0x1c8_8 != 0) {
        v4 = 0;
        v5 = a3;
    } else if (*(uint8_t *)(((char *)((void *)this)) + v1 + 416) == 1) {
        v6 = a2;
        rbp = (rbp & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5);
        v7 = (void *)(v2 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
        v8 = ((uint32_t)this->f0xfe_8 >> 4) & 3;
        if ((uint32_t)sub_144de14c0(((struct class_1465f7e20 *)(v7)), sub_145181e40(this->f0x7c_16), (uint32_t)rbp, 0, v8) != 1) {
            a2 = v6;
            a4 = __clobbered_xmm3;
            v4 = 0;
            v5 = __clobbered_r8;
        } else {
            sub_141071b60(this, (uint32_t)a2, this->f0x1c4_32, ((void *)(a3)));
            *(uint8_t *)(((char *)((void *)this)) + (int32_t)this->f0x1c4_32 + 416) = 0;
            a2 = v6;
            a4 = __clobbered_xmm3;
            v4 = 1;
            v5 = __clobbered_r8;
        }
    } else {
        v4 = 0;
        v5 = a3;
    }
    v9 = (this->f0xf8_8 & 0x18) != 0;
    v10 = (rbp & 0xffffffffffffff00) | v9;
    if (this->f0x1c8_8 == 1 && *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v3 << 1) + 180) == 0xffff) {
        v11 = v9 | this->f0x1cc_8;
        v10 = (rbp & 0xffffffffffffff00) | v11;
        v12 = v11 & 1;
        if (v12 != 0) {
            if (this->f0x1b4_32 + 2 < 3 || this->f0x1ca_8 != 0) goto L_b5;
            v13 = 436;
        } else {
            v13 = 432;
        }
        v14 = this->f0x128_32;
        *(uint32_u *)&local_190[40] = v14;
        if (v14 != 0) {
            memcpy(local_190, ((char *)((void *)this)) + 256, (int64_t)v14 << 2);
            a2 = (uint32_t)a2;
        }
        v15 = this->f0x144_32;
        *(uint32_u *)&local_164[24] = v15;
        if (v15 != 0) {
            memcpy(local_164, ((char *)((void *)this)) + 300, (int64_t)v15 << 2);
            a2 = (uint32_t)a2;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            v16 = a2;
            sub_1455db994();
            v17 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_164[28] = this->f0x148_64;
            if (v17 != 0) {
                *(uint64_u *)&local_164[36] = this->f0x150_64;
                v16 = v16;
            } else {
                sub_1455db994();
                v18 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_164[36] = this->f0x150_64;
                if (v18 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)&local_164[28] = this->f0x148_64;
            *(uint64_u *)&local_164[36] = this->f0x150_64;
            v16 = a2;
        }
        *(uint8_t *)&local_164[44] = this->f0x158_8;
        *(v256_u *)&local_164[48] = *(v256_u *)(((char *)((void *)this)) + 348);
        sub_14520fcb0(local_114, ((char *)((void *)this)) + 380);
        *(uint128_u *)&local_114[2] = *(uint128_u *)(((char *)((void *)this)) + 382);
        *(uint32_u *)&local_114[17] = this->f0x18d_32;
        v19 = (void *)sub_14528e0b0(*(uint32_u *)(((char *)((void *)this)) + v13), ((struct class_1465f9120 *)(this)), ((struct s_140140740_2 *)(((char *)((void *)this)) + 120)), local_190, 0);
        if (v19 == NULL) {
            sub_144de1380(local_114);
            a2 = v16;
            a4 = __clobbered_xmm3;
            v5 = __clobbered_r8;
        } else {
            sub_144ead240(v19, insert128(__clobbered_xmm1, as_u64((double)(int64_t)(uint64_t)this->f0x1bc_32 * 0.001), 0, 64));
            sub_144ed3190(((struct class_1465f9850 *)(this)), v3, v19);
            *(uint8_t *)(((char *)((void *)this)) + v3 + 416) = 1;
            this->f0x1ca_8 = this->f0x1ca_8 | v12;
            v10 = (rbp & 0xffffffffffffff00) | v12;
            sub_144de1380(local_114);
            a2 = v16;
            a4 = __clobbered_xmm3;
            v5 = __clobbered_r8;
        }
    }
L_b5:
    v20 = (uint64_t)this + v3 + 416;
    if (*(uint8_t *)v20 == 1) {
        v21 = this->f0x7e_8;
        v22 = *(ptr_u *)&g_14ab73aa0;
        v23 = *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v3 << 1) + 180);
        *(uint32_u *)&local_1ac[4] = a2;
        v24 = (v10 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5);
        v25 = (void *)(v23 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v22)) + v21 * 0x8ad0 + 0x8ab8));
        v26 = ((uint32_t)this->f0xfe_8 >> 4) & 3;
        v27 = (uint32_t)sub_144de14c0(((struct class_1465f7e20 *)(v25)), sub_145181e40(this->f0x7c_16), v24, 0, v26);
        if (v27 != 1) {
            if (v27 >= 2) {
                return 0;
            }
            a2 = *(uint32_u *)&local_1ac[4];
            a4 = __clobbered_xmm3;
            v5 = __clobbered_r8;
        } else {
            if (this->f0x1c8_8 == 1) {
                sub_144ddb0d0(local_190);
                v28 = *(ptr_u *)&g_149ce1000;
                v29 = ((struct s_140017050_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v30 = v29->f0x1180_8;
                *(ptr_u *)&local_19c[4] = v29;
                v31 = (uint64_t)(uint32_t)v30 << 1;
                sub_144ddb0e0(local_190, *(uint16_u *)(((char *)(v28)) + v31));
                *(uint8_t *)&local_190[2] = 0;
                sub_144ddb0d0(local_1ac);
                sub_144ddb0e0(local_1ac, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v31));
                v32 = ((char *)((void *)this)) + ((uint64_t)v3 << 2);
                v33 = ((char *)(v32)) + 408;
                *(uint8_t *)&local_1ac[2] = 0;
                sub_140c40cf0(v33);
                v34 = ((char *)(v32)) + 410;
                sub_144ddb0e0(v34, *(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x1c4_32 << 2) + 408));
                v35 = (uint64_t)(uint32_t)(int8_t)v29->f0x1180_8 << 1;
                sub_144ddb0e0(local_1ac, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v35));
                sub_144ddb0e0(((void *)(*(uint64_u *)&g_149ce0ff0 + v35)), *(uint16_u *)v33);
                *(uint8_t *)&local_1ac[2] = 1;
                sub_144ddb0e0(local_190, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v35));
                sub_144ddb0e0(((void *)(v35 + *(uint64_u *)&g_149ce1000)), *(uint16_u *)v34);
                v36 = *(uint32_u *)&local_1ac[4];
                *(uint8_t *)&local_190[2] = 1;
                sub_141071b60(this, v36, v3, ((void *)(a3)));
                v37 = *(uint64_u *)&local_19c[4] + 4480;
                sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v37 << 1) + *(uint64_u *)&g_149ce0ff0)), *(uint16_u *)local_1ac);
                sub_144ddb0c0(*(uint16_u *)local_1ac);
                sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v37 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_190);
                sub_144ddb0c0(*(uint16_u *)local_190);
            }
            *(uint8_t *)v20 = 0;
            a4 = __clobbered_xmm3;
            v5 = __clobbered_r8;
            a2 = *(uint32_u *)&local_1ac[4];
        }
    } else if (this->f0x1c8_8 == 1) {
        *(uint32_u *)&local_1ac[4] = a2;
        sub_144ddb0d0(local_190);
        v38 = *(ptr_u *)&g_149ce1000;
        v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4480;
        *(uint64_u *)&local_19c[4] = v39;
        v40 = (uint32_t)*(int8_t *)v39;
        v41 = v40 << 1;
        sub_144ddb0e0(local_190, *(uint16_u *)(((char *)(v38)) + v41));
        *(uint8_t *)&local_190[2] = 0;
        sub_144ddb0d0(local_1ac);
        sub_144ddb0e0(local_1ac, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v41));
        *(uint8_t *)&local_1ac[2] = 0;
        sub_144ddb0e0(local_1ac, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v41));
        v42 = ((char *)((void *)this)) + ((uint64_t)v3 << 2);
        sub_144ddb0e0(((void *)(*(uint64_u *)&g_149ce0ff0 + v41)), *(uint16_u *)(((char *)(v42)) + 408));
        *(uint8_t *)&local_1ac[2] = 1;
        sub_144ddb0e0(local_190, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v41));
        sub_144ddb0e0(((void *)(v41 + *(uint64_u *)&g_149ce1000)), *(uint16_u *)(((char *)(v42)) + 410));
        *(uint8_t *)&local_190[2] = 1;
        v43 = *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v3 << 1) + 180);
        if (v43 == 0xffff) {
            v44 = *(ptr_u *)&local_19c[4];
        } else {
            v45 = *(ptr_u *)&g_14ab73aa0;
            if (v45 == NULL) {
                v44 = *(ptr_u *)&local_19c[4];
            } else {
                v44 = *(ptr_u *)&local_19c[4];
                v46 = *(ptr_u *)(((char *)(v45)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                if (v46 != NULL) {
                    v47 = ((char *)(v46)) + v43 * *(uint32_u *)&g_14ab73a88;
                    if ((*(uint8_t *)(((char *)(v47)) + 254) & 3) == 2) {
                        v48 = *(v256_u *)a3;
                        v49 = *(v256_u *)(a3 + 32);
                        v50 = *(uint32_u *)&local_1ac[4];
                        *(v256_u *)&local_98[52] = *(v256_u *)(a3 + 52);
                        *(v256_u *)&local_98[32] = v49;
                        *(v256_u *)local_98 = v48;
                        sub_144ddab50(((struct class_1465f7e20 *)(v47)), v50, ((struct s_144ddab50_2 *)(local_98)));
                        v40 = (uint32_t)*(int8_t *)v44;
                        a4 = __clobbered_xmm3;
                        v5 = __clobbered_r8;
                    }
                }
            }
        }
        sub_144ddb0e0(((void *)((v40 << 1) + *(uint64_u *)&g_149ce0ff0)), *(uint16_u *)local_1ac);
        sub_144ddb0c0(*(uint16_u *)local_1ac);
        sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v44 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_190);
        sub_144ddb0c0(*(uint16_u *)local_190);
        a2 = *(uint32_u *)&local_1ac[4];
    }
    *(uint64_u *)&local_1ac[4] = v3;
    sub_144ddb0d0(local_1ac);
    v51 = ((struct s_140017050_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v52 = (uint64_t)(uint32_t)(int8_t)v51->f0x1180_8 << 1;
    sub_144ddb0e0(local_1ac, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v52));
    *(uint8_t *)&local_1ac[2] = 0;
    sub_144ddb0d0(local_19c);
    sub_144ddb0e0(local_19c, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v52));
    *(uint8_t *)&local_19c[2] = 0;
    if (this->f0x1c8_8 == 1) {
        v53 = (int32_t)this->f0x1c4_32;
        sub_144ddb0e0(local_1ac, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v52));
        sub_144ddb0e0(((void *)(*(uint64_u *)&g_149ce0ff0 + v52)), *(uint16_u *)(((char *)((void *)this)) + (v53 << 2) + 408));
        *(uint8_t *)&local_1ac[2] = 1;
        v54 = (int32_t)this->f0x1c4_32;
        sub_144ddb0e0(local_19c, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v52));
        sub_144ddb0e0(((void *)(v52 + *(uint64_u *)&g_149ce1000)), *(uint16_u *)(((char *)((void *)this)) + (v54 << 2) + 410));
        *(uint8_t *)&local_19c[2] = 1;
    } else {
        v54 = 0;
    }
    v55 = (int32_t)this->f0x1c4_32;
    v56 = *(uint16_u *)(((char *)((void *)this)) + (v55 << 1) + 180);
    if (v56 != 0xffff) {
        v57 = *(ptr_u *)&g_14ab73aa0;
        if (v57 != NULL) {
            v5 = (uint64_t)this->f0x7e_8 * 0x8ad0;
            v58 = *(ptr_u *)(((char *)(v57)) + v5 + 0x8ab8);
            if (v58 != NULL) {
                v59 = ((uint64_t)v51 & 0xffffffffffffff00) | 1;
                if (v4 != 0) goto L_b14;
                v60 = ((char *)(v58)) + v56 * *(uint32_u *)&g_14ab73a88;
                v61 = (uint32_t)*(uint8_t *)(((char *)(v60)) + 254) & 3;
                if (v61 != 2) {
                    if (v61 == 1 && *(uint8_t *)(((char *)((void *)this)) + v55 + 416) != 0) goto L_b14;
                    v5 = v61;
                } else {
                    v62 = *(v256_u *)a3;
                    v63 = *(v256_u *)(a3 + 32);
                    *(v256_u *)&local_f8[52] = *(v256_u *)(a3 + 52);
                    *(v256_u *)&local_f8[32] = v63;
                    *(v256_u *)local_f8 = v62;
                    if ((uint8_t)sub_144ddab50(((struct class_1465f7e20 *)(v60)), (uint32_t)a2, ((struct s_144ddab50_2 *)(local_f8))) != 0) goto L_b14;
                    v5 = __clobbered_r8;
                    a4 = __clobbered_xmm3;
                }
                v64 = 0;
                goto L_b51;
            }
        }
    }
    v59 = ((uint64_t)v51 & 0xffffffffffffff00) | 1;
    if (v4 == 0) {
        v64 = 1;
    L_b51:
        v65 = (void *)this->f0x1a8_64;
        if (v65 != NULL) {
            this->f0x1b8_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(this)), v65, v5, a4)));
        }
        v66 = *(uint64_u *)&local_1ac[4];
        if (this->f0x1b4_32 + 2 <= 2) {
            if (this->f0x1cc_8 != 0) {
                v59 = 0;
                goto L_b14;
            }
            if ((this->f0xf8_8 & 0x18) != 0) {
                v59 = 0;
                goto L_b14;
            }
        }
        v59 = (v59 & 0xffffffffffffff00) | 1;
        if (*(uint8_t *)(((char *)((void *)this)) + v66 + 416) == 0) {
            if (v64 == 0) {
                v67 = this->f0x1c4_32;
                v68 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)v67 << 1) + 180);
                if (v68 != 0xffff) {
                    v69 = *(ptr_u *)&g_14ab73aa0;
                    if (v69 != NULL) {
                        v70 = *(ptr_u *)(((char *)(v69)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                        if (v70 != NULL) {
                            v71 = ((char *)(v70)) + v68 * *(uint32_u *)&g_14ab73a88;
                            v72 = *(uint64_u *)(*(uint64_u *)v71 + 80);
                            if (v72 == (uint64_t)class_1465f7e20__deleting_dtor) {
                                class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v71, 1);
                            } else if (v72 == (uint64_t)class_1465f9850__deleting_dtor) {
                                class_1465f9850__deleting_dtor((struct class_1465f9850 *)v71, 1);
                            } else {
                                ((fn_t)v72)(v71, 1);
                            }
                            sub_144ed3190(((struct class_1465f9850 *)(this)), (uint32_t)v67, 0);
                        }
                    }
                }
            }
            if (this->f0x1c8_8 != 0) {
                this->f0x1c4_32 = v66;
            } else {
                if (this->f0x1cc_8 == 1) {
                    if (this->f0x1ca_8 == 0) {
                        v73 = this->f0x1b4_32 - 1 < 0xfffffffd;
                    } else {
                        v73 = 0;
                    }
                    v66 = *(uint64_u *)&local_1ac[4];
                } else {
                    v73 = 0;
                }
                v74 = this->f0x128_32;
                *(uint32_u *)&local_190[40] = v74;
                if (v74 != 0) {
                    memcpy(local_190, ((char *)((void *)this)) + 256, (int64_t)v74 << 2);
                }
                v75 = this->f0x144_32;
                *(uint32_u *)&local_164[24] = v75;
                if (v75 != 0) {
                    memcpy(local_164, ((char *)((void *)this)) + 300, (int64_t)v75 << 2);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v76 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_164[28] = this->f0x148_64;
                    if (v76 != 0) {
                        *(uint64_u *)&local_164[36] = this->f0x150_64;
                    } else {
                        sub_1455db994();
                        v77 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)&local_164[36] = this->f0x150_64;
                        if (v77 == 0) {
                            sub_1455db994();
                        }
                    }
                } else {
                    *(uint64_u *)&local_164[28] = this->f0x148_64;
                    *(uint64_u *)&local_164[36] = this->f0x150_64;
                }
                *(uint8_t *)&local_164[44] = this->f0x158_8;
                *(v256_u *)&local_164[48] = *(v256_u *)(((char *)((void *)this)) + 348);
                sub_14520fcb0(local_114, ((char *)((void *)this)) + 380);
                *(uint128_u *)&local_114[2] = *(uint128_u *)(((char *)((void *)this)) + 382);
                *(uint32_u *)&local_114[17] = this->f0x18d_32;
                v78 = (void *)sub_14528e0b0(*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v73 << 2) + 432), ((struct class_1465f9120 *)(this)), ((struct s_140140740_2 *)(((char *)((void *)this)) + 120)), local_190, 0);
                if (v78 != NULL) {
                    sub_144ead240(v78, insert128(__clobbered_xmm3, as_u64((double)(int64_t)(uint64_t)this->f0x1bc_32 * 0.001), 0, 64));
                    sub_144ed3190(((struct class_1465f9850 *)(this)), (uint32_t)v66, v78);
                    *(uint8_t *)(((char *)((void *)this)) + v66 + 416) = 1;
                }
                this->f0x1ca_8 = this->f0x1ca_8 | v73;
                sub_144de1380(local_114);
                this->f0x1c4_32 = v66;
            }
        }
    }
L_b14:
    sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)(int8_t)v51->f0x1180_8 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_19c);
    sub_144ddb0c0(*(uint16_u *)local_19c);
    sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)(int8_t)v51->f0x1180_8 << 1) + *(uint64_u *)&g_149ce0ff0)), *(uint16_u *)local_1ac);
    sub_144ddb0c0(*(uint16_u *)local_1ac);
    return v59;
}
