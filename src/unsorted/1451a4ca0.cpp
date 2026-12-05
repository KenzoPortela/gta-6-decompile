#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451a4ca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004330.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002d130.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f3720.h"
#include "unsorted/14014ca70.h"
#include "unsorted/14019bd10.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14025f410.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1402c0eb0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1406ca1d0.h"
#include "unsorted/140947c80.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd0a10.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e4f2a0.h"
#include "unsorted/144e72c70.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144efce30.h"
#include "unsorted/144f855e0.h"
#include "unsorted/144fc6490.h"
#include "unsorted/144fc64b0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1450c9750.h"
#include "unsorted/14515d910.h"
#include "unsorted/1451a56b0.h"
#include "unsorted/1452007c0.h"
#include "unsorted/145229b60.h"
#include "unsorted/1454c0f00.h"

int32_t class_1461f7650::vf132(uint32_t a2)
{
    uint64_t r12;
    uint64_t rbx;
    uint32_t v1, v5, v7, v10, v11, v16, v35, v37, v49, v56, v59;
    uint64_t v2, v3, v14, v28, v31, v41, v46, v50, v62, v64;
    bool v4, v18;
    uint8_t v6, v9, v13, v17, v26, v38, v40, v43, v44, v45, v47, v54, v55;
    struct s_1451a4ca0_33 *v8;
    struct s_1451a4ca0_35 *v12;
    struct s_1451a4ca0_36 *v15;
    struct s_1451a4ca0_37 *v19;
    uint128_t v20, v21, v22, v23;
    struct s_1451a4ca0_43 *v24;
    struct s_1451a5640_0 *v25;
    struct s_1402e66e0_0 *v27;
    struct s_1451a4ca0_50 *v29;
    struct s_1451a4ca0_49 *v30;
    struct s_1451a4ca0_38 *v32;
    struct s_1451a4ca0_39 *v33;
    void *v34, *v48, *v51, *v58;
    struct s_1451a4ca0_46 *v36;
    struct s_1451a5640_0 *v39;
    struct s_1451a4ca0_40 *v42;
    struct s_1451a4ca0_44 *v52, *v57;
    struct s_1451a4ca0_42 *v53;
    struct s_1451a4ca0_48 *v60;
    int32_t v61;
    struct s_1451a4ca0_52 *v63;
    uint64_t local_140;
    uint32_t local_134;
    uint64_t local_130;
    uint32_t local_128;
    uint8_t local_124[4];
    uint64_t local_120;
    uint128_t local_118;
    uint8_t local_108[25];
    uint128_t local_d8;
    uint8_t local_c8[104];

    v1 = this->f0x9c_32;
    v2 = ((uint64_t)(sub_144da0df0(v1)));
    if (v2 == 0) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144f855e0(v1)));
    if (v3 != 0 && (*(uint8_t *)(v3 + 480) == 14 || (*(uint8_t *)(v3 + 17) & 0x40) != 0)) {
        return (r12 & 0xffffffffffffff00) | (uint8_t)(a2 == 3);
    }
    v4 = a2 != 3;
    if (!v4) {
        if (sub_144dc40b0(v1) != 0) {
            return 0;
        }
        v5 = *(uint32_u *)(this->f0x20_64 + 92);
        if ((uint8_t)sub_144fc6490(v5) == 0) {
            if ((uint8_t)sub_144fc64b0(v5) == 0) goto L_b8;
        }
        if ((uint8_t)sub_1406ca1d0(((struct s_1400016d0_33 *)(this)), 1) != 0) {
            return 0;
        }
    }
L_b8:
    v6 = this->f0x31_8 & 2;
    local_140 = v2;
    if (v6 == 0) {
        if ((*(uint8_t *)(local_140 + 17) & 0x20) == 0) {
            return 0;
        }
        if (*(uint64_u *)&g_14ab760c8 == (uint64_t)this) {
            return 0;
        }
        r12 = 0;
    } else if (*(uint64_u *)&g_14ab760c8 == (uint64_t)this) {
        return 0;
    }
    v7 = this->f0x9c_32;
    v8 = (struct s_1451a4ca0_33 *)sub_144eb34d0(v7);
    v9 = 1;
    if (v8 == NULL) {
        local_128 = 0;
    } else {
        v10 = v8->f0x10_32 & 2;
        v11 = v10 >> 1;
        local_128 = v11;
        if (!v4 && v10 != 0) {
            if (*(uint8_t *)(local_140 + 97) != 1) {
                return 0;
            }
            v12 = (struct s_1451a4ca0_35 *)this->f0x38_64;
            local_128 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
            if (v12->f0x156_8 == 1) {
                return 0;
            }
            v9 = 0;
        }
    }
    v13 = this->f0xfa_8;
    if (v13 == 1) {
        return 0;
    }
    v14 = sub_1451a55d0(((struct s_1400016d0_33 *)(this)));
    v15 = (struct s_1451a4ca0_36 *)sub_144e24670(v7);
    local_130 = (uint64_t)v15;
    if ((v9 & (uint8_t)v14) != 1) {
        v16 = v7;
        v17 = 0;
    } else {
        v18 = v13 != 0;
        if (v18) {
            if (v13 > 14) {
                v16 = v7;
                v17 = 0;
                goto L_b29;
            }
            if (!(((uint32_t)0x718c >> ((uint32_t)v13 & 0x1f)) & 1)) {
                v16 = v7;
                v17 = 0;
                goto L_b29;
            }
        }
        if (v13 > 11) {
            v16 = v7;
            v17 = 0;
        } else {
            if (v15 != NULL) {
                v19 = (struct s_1451a4ca0_37 *)v15->f0x700_64;
                if (v19 != NULL && (int32_t)v19->f0x15f0_32 >= 1) {
                    if (a2 == 3) {
                        v16 = v7;
                        v17 = 0;
                        goto L_b29;
                    }
                    if (v18) {
                        if (v13 > 8) {
                            v16 = v7;
                            v17 = 0;
                            goto L_b29;
                        }
                        if (!(((uint32_t)396 >> ((uint32_t)v13 & 0x1f)) & 1)) {
                            v16 = v7;
                            v17 = 0;
                            goto L_b29;
                        }
                    }
                    v20 = *(uint128_t *)(((char *)((void *)v19)) + 5792);
                    this->vt->vf138(this, &local_d8, 0);
                    v21 = v_fsub32x4(v20, local_d8);
                    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > 400.0f) {
                        return 0;
                    }
                    v16 = this->f0x9c_32;
                    v17 = 0;
                    goto L_b29;
                }
            }
            v24 = (struct s_1451a4ca0_43 *)sub_144f855e0(v7);
            if ((this->f0xe8_32 & 0x380000) != 0x180000) {
                if (v24 == NULL) {
                    v25 = (struct s_1451a5640_0 *)sub_144fe39f0(v7);
                    if (v25 != NULL) {
                        if ((uint8_t)sub_1451a5640(v25) == 0) {
                            v17 = 0;
                            goto L_b63;
                        }
                        return 0;
                    }
                } else {
                    v26 = v24->f0x1e0_8;
                    rbx = (rbx & 0xffffffffffffff00) | v26;
                    v27 = (struct s_1402e66e0_0 *)sub_144fe39f0(v7);
                    if (v27 != NULL) {
                        v28 = sub_1451a5640(v27);
                        if (v26 == 29) goto L_b125;
                        if ((uint8_t)v28 == 0) {
                            v17 = 0;
                            goto L_b63;
                        }
                        return 0;
                    }
                    if (v26 == 29) goto L_b107;
                }
                v17 = 0;
                goto L_b63;
            }
            v27 = (struct s_1402e66e0_0 *)sub_144fe39f0(v7);
            if (v27 != NULL) {
                v28 = sub_1451a5640(v27);
                goto L_b125;
            }
        L_b107:
            if (a2 != 3) {
                v29 = (struct s_1451a4ca0_50 *)local_140;
                goto L_b109;
            }
            v28 = 0;
            v27 = NULL;
        L_b125:
            if (a2 == 3) {
                if ((uint8_t)v28 != 0) {
                    return 0;
                }
                v29 = (struct s_1451a4ca0_50 *)local_140;
            } else {
                if ((uint8_t)v28 != 0) {
                    if ((uint8_t)sub_1402e66e0(v27) == 0) {
                        return 0;
                    }
                    v17 = 1;
                    goto L_b63;
                }
                v29 = (struct s_1451a4ca0_50 *)local_140;
            }
        L_b109:
            if (v29->f0x64_f32 >= 0.010000001f) {
                return 0;
            }
            v17 = 0;
        L_b63:
            if (*(uint8_t *)(this->f0x38_64 + 342) == 1) {
                return 0;
            }
            v16 = v7;
        }
    }
L_b29:
    if ((uint8_t)sub_144efce30(v16) != 0) {
        v30 = (struct s_1451a4ca0_49 *)sub_144dd1230(v16);
        if (v30 != NULL && (v30->f0x10_8 & 1) != 0) {
            v31 = ((uint64_t)(sub_145200c40(v16)));
            if (v31 != 0 && (*(uint8_t *)v31 & 0x20) == 0) {
                return 0;
            }
        }
    }
    local_134 = a2;
    local_120 = v2;
    v32 = (struct s_1451a4ca0_38 *)sub_144dd0a10(v16);
    if (v32 == NULL || v32->f0x1580_8 == 0) {
        if (v17 == 0) {
            v33 = (struct s_1451a4ca0_39 *)local_140;
            v34 = (void *)local_130;
            v35 = v33->f0x28_32;
            if (v34 != NULL) {
                if ((uint8_t)sub_14522b240(((char *)(v34)) + 4288, 3, 0.0f) != 0) goto L_b49;
                v36 = (struct s_1451a4ca0_46 *)local_130;
                v33 = (struct s_1451a4ca0_39 *)local_140;
                v37 = v36->f0x10_32;
                rbx = (rbx & 0xffffffffffffff00) | (v36->f0x16_8 & 1);
                *(uint32_u *)local_124 = (v37 >> 14) & 1;
                v38 = (v37 & 0x40) >> 6;
            } else {
                *(uint32_u *)local_124 = 0;
                v38 = 0;
                rbx = 0;
            }
            v39 = (struct s_1451a5640_0 *)sub_144fe39f0(v16);
            if (!(0.010000001f > v33->f0x64_f32)) {
                v40 = 0;
            } else if (v39 != NULL) {
                v41 = sub_1451a5640(v39);
                v40 = (uint8_t)v41 ^ 1;
            } else {
                v40 = 1;
            }
            v42 = (struct s_1451a4ca0_40 *)sub_144f855e0(v16);
            if (v42 == NULL) {
                v43 = 0;
            } else {
                v43 = (v42->f0x11_8 & 8) >> 3;
            }
            v44 = this->f0xfa_8;
            if (v43 == 0) {
                if ((*(uint32_u *)(local_140 + 20) & 0x80) == 0) {
                    v45 = (uint8_t)rbx | (v38 | ((uint8_t)local_128 | *(uint8_t *)local_124));
                    rbx = (rbx & 0xffffffffffffff00) | v45;
                    if (((v40 | v45 | (((uint8_t)v14 & ((v44 < 15) & (uint8_t)((uint32_t)397 >> (v44 & 0x1f))) & ((v35 & 6) != 4)) ^ 1)) & 1) == 0) {
                        sub_1402c1010(((struct s_1400095e0_35 *)(local_108)));
                        *(uint8_t *)&local_108[24] = *(uint8_t *)&local_108[24] | 8;
                        local_118 = *(uint128_t *)(((char *)((void *)this)) + 112);
                        sub_144dc3790(&local_118, local_108);
                        v46 = local_130;
                        *(uint32_u *)&local_108[16] = 0x41a00000;
                        if (v46 != 0) {
                            if ((uint8_t)sub_1402c1040(((struct s_1402c1040_0 *)(local_108))) != 0) goto L_b49;
                        }
                        sub_14014cfe0(((struct s_14014cfe0_0 *)(local_c8)));
                        *(uint128_t *)local_c8 = *(uint128_t *)local_108;
                        *(uint32_u *)&local_c8[52] = 0x3fff;
                        *(uint32_u *)&local_c8[16] = 0x41a00000;
                        *(uint32_u *)&local_c8[100] = 0x40a00000;
                        sub_1403fc0d0(((struct s_140173510_0 *)(local_c8)), 0);
                        if (local_134 == 3) {
                            if ((uint8_t)this->vt->vf107(this, 0)   == 0) goto L_b49;
                        }
                        if ((uint8_t)sub_14014cec0(((struct s_14014cef0_0 *)(local_c8))) == 0) {
                            return 0;
                        }
                        if (*(float_u *)&local_c8[96] > 0.0f) {
                            return 0;
                        }
                    }
                }
            }
        }
    L_b49:
        v47 = this->f0xfa_8;
        v48 = (void *)local_120;
        v49 = local_134;
        v50 = local_140;
        if (v47 <= 14) {
            if (((uint32_t)0x718d >> ((uint32_t)v47 & 0x1f)) & 1) {
                v51 = ((char *)((void *)&g_146387040)) + v47;
            } else {
                if ((uint8_t)(v47 - 9) > 2) goto L_1451a51af;
                v52 = (struct s_1451a4ca0_44 *)this->vt->vf127(this, v49);
                if ((uint8_t)(uint64_t)v52 == 0) {
                    v53 = (struct s_1451a4ca0_42 *)local_130;
                    v54 = 0;
                    v55 = 1;
                    v56 = 2;
                    goto L_b54;
                }
                v51 = ((char *)((void *)this)) + 250;
            }
            v54 = 1;
            if ((uint8_t)(*(uint8_t *)v51 - 12) < 3) {
                v57 = (struct s_1451a4ca0_44 *)sub_1454c0f00(this->f0x9c_32);
                if (v57 == NULL) {
                    v55 = 0;
                    v53 = (struct s_1451a4ca0_42 *)local_130;
                    v56 = 0;
                } else {
                    v53 = (struct s_1451a4ca0_42 *)local_130;
                    if (v57->f0x10_32 == 0) {
                        v54 = 0;
                        v55 = 1;
                        v56 = 2;
                    } else {
                        v55 = 0;
                        v56 = 0;
                    }
                }
            } else {
                v55 = 0;
                v53 = (struct s_1451a4ca0_42 *)local_130;
                v56 = 0;
            }
        L_b54:
            v58 = ((char *)(v48)) + 20;
            if ((*(uint8_t *)(v50 + 20) & 4) == 0) goto L_b76;
            if (v54 == 0) {
                if (v55 != 0) {
                    return 0;
                }
                goto L_b76;
            }
            if ((uint8_t)sub_1451a55f0(((struct s_1400016d0_33 *)(this))) != 0) {
                return 0;
            }
            v53 = (struct s_1451a4ca0_42 *)local_130;
            v56 = 1;
            goto L_b76;
        }
    L_1451a51af:
        if ((*(uint8_t *)(v50 + 20) & 4) != 0) {
            return 0;
        }
        v53 = (struct s_1451a4ca0_42 *)local_130;
        v58 = ((char *)(v48)) + 20;
        v56 = 2;
    L_b76:
        if (v53 != NULL) {
            if (*(int32_u *)(v53->f0x700_64 + 5616) < 1) {
                v59 = v49;
            } else {
                v60 = (struct s_1451a4ca0_48 *)sub_14515d910(this->f0x9c_32);
                if (v60 == NULL) {
                    v59 = v49;
                } else {
                    v61 = v60->f0x94_32;
                    if (v61 < 1) {
                        v59 = v49;
                    } else if (v49 == 3) {
                        v62 = 0;
                        v59 = v49;
                        for (;;) {
                            v63 = ((struct s_140947c80_34 *)(*(ptr_u *)(v60->f0x98_64 + (v62 << 3))));
                            if (v63 == NULL || (v63->f0x1194_8 & 0x40) != 0) {
                                if (v56 != 0) {
                                    if (v56 == 2) {
                                        return 0;
                                    }
                                    v59 = local_134;
                                    v50 = local_140;
                                } else {
                                    if ((uint8_t)sub_1451a55f0(((struct s_1400016d0_33 *)(this))) != 0) {
                                        return 0;
                                    }
                                    v56 = 1;
                                    v59 = local_134;
                                    v50 = local_140;
                                }
                            }
                            v62 = v62 + 1;
                            if ((uint64_t)v61 == v62) break;
                        }
                    } else {
                        v64 = 0;
                        v59 = v49;
                        for (;;) {
                            if (*(uint64_u *)(v60->f0x98_64 + (v64 << 3)) == 0) {
                                if (v56 != 0) {
                                    if (v56 == 2) {
                                        return 0;
                                    }
                                    v59 = local_134;
                                    v50 = local_140;
                                } else {
                                    if ((uint8_t)sub_1451a55f0(((struct s_1400016d0_33 *)(this))) != 0) {
                                        return 0;
                                    }
                                    v56 = 1;
                                    v59 = local_134;
                                    v50 = local_140;
                                }
                            }
                            v64 = v64 + 1;
                            if ((uint64_t)v61 == v64) break;
                        }
                    }
                }
            }
        } else {
            v59 = v49;
        }
        if (v59 == 2) {
            if ((*(uint8_t *)(v50 + 17) & 4) == 0) {
                return (v50 & 0xffffffffffffff00) | 1;
            }
        } else {
            if (v59 != 3) {
                return (v50 & 0xffffffffffffff00) | 1;
            }
            if ((*(uint8_t *)(((char *)(sub_144e25990(this->f0x9c_32))) + 16) & 1) == 0) {
                if (v56 == 2) {
                    return 0;
                }
                v50 = local_140;
                if (v56 == 0) goto L_b144;
            }
            if ((*(uint8_t *)(v50 + 16) & 4) != 0) {
                if (v56 == 2) {
                    return 0;
                }
                if (v56 != 0) goto L_b81;
            L_b144:
                if ((uint8_t)sub_1451a55f0(((struct s_1400016d0_33 *)(this))) != 0) {
                    return 0;
                }
                v56 = 1;
            }
        L_b81:
            if ((*(uint8_t *)v58 & 8) == 0) {
                return (v50 & 0xffffffffffffff00) | 1;
            }
        }
        if (v56 != 2) {
            if (v56 != 0) {
                return (v50 & 0xffffffffffffff00) | 1;
            }
            if ((uint8_t)sub_1451a55f0(((struct s_1400016d0_33 *)(this))) == 0) {
                return (v50 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}

int8_t sub_1451a55d0(struct s_144e72c80_0 *a1)
{
    bool v1;

    v1 = sub_144e72c70(a1) == (uint64_t)a1;
    return v1;
}

int8_t sub_1451a55f0(struct s_1451a55f0_0 *a1)
{
    uint64_t v1, v2;
    uint8_t v3;

    for (;;) {
        v1 = *(uint64_u *)(a1->f0x0_64 + 856);
        if (v1 != (uint64_t)class_1462e6510__vf107) {
            v2 = ((fn_t)v1)(a1);
        } else {
            v2 = class_1462e6510__vf107((struct class_1462e6510 *)a1);
        }
        if ((uint8_t)v2 == 0) {
            v3 = 0;
            break;
        }
        a1 = (struct s_1451a55f0_0 *)sub_144e4f2a0(a1->f0x9c_32);
        if (a1 == NULL) {
            v3 = 1;
            break;
        }
    }
    return v3;
}

int8_t sub_1451a5640(struct s_1451a5640_0 *a1)
{
    if ((uint8_t)sub_1451a56b0(((struct s_14019bd30_0 *)(a1->f0x78_64)), 0xffffffff) == 0) {
        if ((uint8_t)sub_14019bd10(((struct s_14019bd30_0 *)(a1->f0x80_64)), 0xffffffff) == 0) {
            if ((uint8_t)sub_1402e5f10(((struct s_14019bd30_0 *)(a1->f0x88_64)), 0xffffffff) == 0) {
                return sub_1450c9980(((struct s_14019bd30_0 *)(a1->f0x90_64)), 0xffffffff);
            }
        }
    }
    return 1;
}
