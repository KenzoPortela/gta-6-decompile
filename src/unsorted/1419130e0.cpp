#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419130e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400fbb70.h"
#include "unsorted/140114490.h"
#include "unsorted/14034ba60.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14041fe20.h"
#include "unsorted/1408866d0.h"
#include "unsorted/140acae90.h"
#include "unsorted/140aed2d0.h"
#include "unsorted/140bc7ad0.h"
#include "unsorted/140fb9b70.h"
#include "unsorted/142cfbb20.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e3fa30.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e72170.h"

int32_t class_14640b320::vf1(struct class_14626b050 *a2)
{
    uint16_t v1;
    int32_t v2;
    struct s_1419130e0_32 *v3, *v5;
    uint64_t v4, v7, v9, v12, v13;
    int64_t v6;
    void *v8;
    uint8_t v10, v11;
    uint32_t v14;

    v1 = this->f0x40_16;
    if (v1 == 0) {
        return 7;
    }
    v2 = a2->f0x10_32;
    v3 = (struct s_1419130e0_32 *)this->f0x38_64;
    v4 = v1;
    v5 = v3;
    v6 = v1;
    do {
        v4 = v4 >> 1;
        v7 = v4 * 208;
        if (*(int32_u *)(((char *)((void *)v5)) + v7) < v2) {
            v4 = ~v4 + v6;
            v5 = ((struct s_1419130e0_32 *)(((char *)((void *)v5)) + 208 + v7));
        }
        v6 = v4;
    } while (v6 > 0);
    v8 = ((char *)((void *)v3)) + (uint64_t)v1 * 208;
    if (v5 == v8 || v5->f0x0_32 != (uint32_t)v2) {
        return 7;
    }
    v9 = v5->f0xb0_64;
    if (v9 != 0) {
        if ((uint8_t)((fn_t)v9)(((uint64_t)v5 + 47) & 0xfffffffffffffff0, a2, 208, v4)   == 0) {
            return 7;
        }
    } else {
        v10 = v5->f0xc8_8;
        if ((v10 & 2) == 0) {
            v11 = v10;
        } else {
            v12 = VCALL(a2, 57)(a2, v8, 208, v4);
            if (v12 != this->f0x50_64) {
                return 7;
            }
            v11 = v5->f0xc8_8;
        }
        if ((v11 & 4) != 0) {
            v13 = VCALL(a2, 61)(a2);
            if (v13 != this->f0x50_64) {
                return 7;
            }
        }
    }
    v14 = *(uint32_u *)&g_14abbef40;
    sub_1419131d0(((struct s_1419131d0_0 *)(((char *)((void *)v5)) + 8)), a2, ((char *)((void *)this)) + 72);
    v5->f0x18_32 = v14;
    this->f0x58_32 = v14;
    return 7;
}

uint64_t sub_1419131d0(struct s_1419131d0_0 *a1, struct s_1419131d0_1 *a2, void *a3)
{
    uint64_t r13;
    uint64_t v1, v2, v15, v19, v31, v44, v50;
    struct s_1419131d0_32 *v3;
    uint32_t v4, v10, v11, v12, v16, v18, v25, v26, v33, v35, v36, v38, v45, v47, v52, v53, v54, v56,
        v58, v62, v64, v67, v69, v71, v72, v76, v78, v79, v83, v85, v87, v88, v89;
    uint8_t v5, v6, v7, v21, v24, v32, v49, v55, v59, v60, v61, v63, v65, v66, v68;
    struct s_1419131d0_34 *v8;
    struct s_1419131d0_33 *v9;
    struct s_1419131d0_35 *v13;
    int32_t v14, v37;
    struct s_1419131d0_41 *v17;
    bool v20, v48;
    struct s_1419131d0_42 *v22;
    struct s_1419131d0_38 *v23;
    uint128_t v27, v28, v29, v39, v40, v41, v42, v43, v73, v74, v75, v80, v81, v82, v91, v92, v93;
    struct s_1419131d0_46 *v30;
    struct s_1419131d0_51 *v34;
    struct s_1419131d0_36 *v46;
    struct s_1419131d0_37 *v51;
    struct s_1419131d0_52 *v57;
    struct s_1419131d0_40 *v70;
    struct s_1419131d0_45 *v77;
    struct s_1419131d0_44 *v84;
    struct s_1419131d0_48 *v86;
    void *v90;
    uint8_t local_158[32];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = VCALL(a2, 58)(a2);
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a1->f0x0_32 = v2;
    v5 = a1->f0x14_8;
    a1->f0x4_32 = 0x1ffff;
    v6 = v5 & 0xe0;
    v7 = v6;
    a1->f0x14_8 = v6;
    a1->f0x8_64 = 0;
    if ((uint32_t)v2 == 0x1ffff) {
        v8 = NULL;
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = (uint32_t)v2 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) {
            v8 = NULL;
        } else {
            v12 = (uint32_t)v2 & 0xfffe0000;
            if ((v11 & 0x7fe0000) != v12) {
                v2 = v12;
                v8 = NULL;
            } else {
                v2 = v12;
                v8 = (struct s_1419131d0_34 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
            }
        }
    }
    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)a3));
    v14 = a2->f0x10_32;
    if (v14 < 201) {
        if (v14 >= 165) {
            if (v14 != 165) {
                return (uint32_t)v14;
            }
            v15 = ((uint64_t)(sub_140aed2d0(((struct class_14625ec90 *)(a2)))));
            if (v15 == 0) {
                v16 = 0x1ffff;
            } else {
                v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v18 = (uint32_t)((v15 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                v16 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
            }
            a1->f0x4_32 = v16;
            v19 = ((struct class_14626b050 *)((struct class_14626b050 *)a2))->vf173();
            v20 = v8 == NULL;
            if (!v20 && (uint8_t)v19 != 0 && v13 != NULL) {
                v21 = v6 | ((uint8_t)sub_140bc9570(*(uint32_u *)(*(uint64_u *)a3 + 156)) << 3);
                a1->f0x14_8 = v21;
                v7 = v21;
            }
            v22 = (struct s_1419131d0_42 *)((struct class_14626b050 *)((struct class_14626b050 *)a2))->vf174(v8);
            if ((void *)v22 != v13 || v13 == NULL || v22 == NULL) {
                v23 = (struct s_1419131d0_38 *)v22;
            } else {
                v24 = v7 | ((~v7 & 1) << 1) | 0x10;
                a1->f0x14_8 = v24;
                v23 = (struct s_1419131d0_38 *)sub_144e72530(v22->f0x9c_32);
                if ((uint8_t)(uint64_t)v23 != 0) {
                    v25 = 0;
                } else {
                    v25 = 0x3ea8f5c3;
                }
                a1->f0x8_32 = v25;
                v7 = v24;
            }
            if (v20 || v13 == NULL) {
                return (uint64_t)v23;
            }
            v23 = (struct s_1419131d0_38 *)sub_144e238f0(v8->f0x9c_32);
            if ((uint8_t)(uint64_t)v23 == 0) {
                a1->f0xc_32 = 0x3e800000;
                return (uint64_t)v23;
            }
            if ((void *)v22 == v13) {
                a1->f0x14_8 = v7 | 0x10;
                a1->f0xc_32 = 0x40800000;
                return (uint64_t)v23;
            }
            if (v16 == 0x1ffff) {
                a1->f0xc_32 = 0x3f800000;
                return (uint64_t)v23;
            }
            v23 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v26 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)(v16 & 0x1ffff) << 2));
            if ((~v26 & v23->f0x30_32) == 0 && (v26 & 0x7fe0000) == (v16 & 0xfffe0000) && v23->f0x0_64 != 0) {
                local_128 = *(uint128_t *)(((char *)((void *)v8)) + 112);
                sub_144dc3790(&local_128, local_158);
                local_138 = *(uint128_t *)(((char *)((void *)v13)) + 112);
                sub_144dc3790(&local_138, &local_68);
                v27 = v_fsub32x4(*(uint128_t *)local_158, local_68);
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))) {
                    a1->f0xc_32 = 0x40000000;
                    return (uint64_t)v23;
                }
            }
            a1->f0xc_32 = 0x3f800000;
            return (uint64_t)v23;
        }
        if (v14 < 160) {
            if (v14 != 39) {
                if (v14 != 9) {
                    if (v14 != 47) {
                        return (uint32_t)v14;
                    }
                    if (v13 == NULL) {
                        v23 = (struct s_1419131d0_38 *)(uint64_t)(uint32_t)v14;
                    } else {
                        v30 = (struct s_1419131d0_46 *)sub_144da10f0(v13->f0x9c_32);
                        v23 = (struct s_1419131d0_38 *)sub_14034ba60(((void *)(v30->f0x650_64)), ((void *)(v30->f0x660_64)));
                        if (v23 != NULL) {
                            v31 = *(uint64_u *)(((char *)((void *)v23)) + 2600);
                            v32 = (uint8_t)(v31 >> 51) & 2;
                            v7 = v6 | v32;
                            v23 = (struct s_1419131d0_38 *)(((v31 >> 51) & 0xffffffffffffff00) | v32);
                        }
                    }
                    a1->f0x14_8 = v7 | 1;
                    return (uint64_t)v23;
                }
                if (v13 == NULL) {
                    v33 = 0x1ffff;
                } else {
                    v34 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v35 = (uint32_t)(((uint64_t)v13 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
                    v33 = (*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) & 0xfffe0000) | v35;
                }
                a1->f0x4_32 = v33;
                v36 = a2->f0xc0_32;
                if (v36 > 54 || !(((uint64_t)0x60020000000000 >> ((uint64_t)v36 & 0x3f)) & 1)) {
                    v23 = (struct s_1419131d0_38 *)(uint64_t)v36;
                } else {
                    if ((uint8_t)sub_140bc95a0(v8, v13) == 0) {
                        if ((uint8_t)sub_142cfbb20(v8, v13) == 0) {
                            a1->f0x14_8 = a1->f0x14_8 | 4;
                        }
                    }
                    v23 = (struct s_1419131d0_38 *)(uint64_t)a2->f0xc0_32;
                }
                if ((uint32_t)(uint64_t)v23 == 74) {
                    a1->f0x14_8 = a1->f0x14_8 & 0xfe;
                    v23 = (struct s_1419131d0_38 *)(uint64_t)a2->f0xc0_32;
                }
                if ((uint32_t)(uint64_t)v23 != 2) {
                    return (uint64_t)v23;
                }
                v37 = a2->f0xc4_32;
                if (v37 > 484209955) {
                    if (v37 != 934994403 && v37 != 484209956) {
                        return (uint32_t)v37;
                    }
                } else if (v37 != -1721797839 && v37 != -573341127) {
                    return (uint32_t)v37;
                }
                a1->f0x14_8 = a1->f0x14_8 & 0xfe;
                return (uint32_t)v37;
            }
        } else {
            v38 = v14 - 160;
            if (v38 > 1) {
                return v38;
            }
        }
        v23 = (struct s_1419131d0_38 *)sub_140420340(a2);
        v39 = *(uint128_t *)v23;
        local_f8 = *(uint128_t *)(((char *)((void *)v13)) + 112);
        sub_144dc3790(&local_f8, &local_88);
        v40 = v_fsub32x4(v39, local_88);
        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        a1->f0xc_32 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) < 400.0f), 0, 32), u128(0x4120000041200000, 0x4120000041200000), u128(0x4080000040800000, 0x4080000040800000));
        return (uint64_t)v23;
    }
    if (v14 < 226) {
        if (v14 != 201) {
            if (v14 != 211) {
                return (uint32_t)v14;
            }
            a1->f0xc_32 = 0x41200000;
            return (uint32_t)v14;
        }
    } else {
        if ((uint32_t)(v14 - 259) <= 1) {
            v44 = VCALL(a2, 62)(a2, v2);
            if (v44 == 0) {
                v45 = 0x1ffff;
            } else {
                v46 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v47 = (uint32_t)((v44 - v46->f0x0_64) / v46->f0x8_32) & 0x1ffff;
                v45 = (*(uint32_u *)(v46->f0x28_64 + ((uint64_t)v47 << 2)) & 0xfffe0000) | v47;
            }
            a1->f0x4_32 = v45;
            v48 = v13 == NULL;
            if (v48) {
                v49 = a1->f0x14_8 & 0xf6;
            } else {
                v50 = sub_140bc9570(v13->f0x9c_32);
                v49 = (a1->f0x14_8 & 0xf6) | ((uint8_t)v50 << 3);
            }
            a1->f0x14_8 = v49;
            v51 = (struct s_1419131d0_37 *)sub_140fb9b70(a2, v8);
            v52 = a1->f0x4_32;
            if (v52 == 0x1ffff) {
                v23 = (struct s_1419131d0_38 *)v51;
            } else {
                v23 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                v53 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)(v52 & 0x1ffff) << 2));
                if ((~v53 & v23->f0x30_32) == 0) {
                    if ((v53 & 0x7fe0000) == (v52 & 0xfffe0000) && v23->f0x0_64 != 0) {
                        v54 = v52;
                        goto L_b17;
                    }
                }
            }
            if (v51 == NULL) {
                a1->f0x4_32 = 0x1ffff;
                v55 = a1->f0x14_8;
                v56 = 0;
                goto L_b18;
            }
            v57 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v58 = (uint32_t)(((uint64_t)v51 - v57->f0x0_64) / v57->f0x8_32) & 0x1ffff;
            v54 = (*(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2)) & 0xfffe0000) | v58;
        L_b17:
            a1->f0x4_32 = v54;
            v59 = a1->f0x14_8;
            v60 = v51 != NULL;
            v56 = (r13 & 0xffffffffffffff00) | v60;
            v61 = v60 & v59;
            if (v61 == 1) {
                v62 = (void *)v51 == v13 ? (uint32_t)v59 : (uint32_t)(v59 & 0xee);
                v63 = (uint8_t)v62 | 0x10;
                v55 = v63;
                a1->f0x14_8 = v63;
                v64 = v51->f0x9c_32;
                v23 = (struct s_1419131d0_38 *)sub_144db7b80(v64);
                v56 = (r13 & 0xffffffffffffff00) | 1;
                *(ptr_u *)&local_158[24] = v23;
                if (v23 != NULL) {
                    v23 = (struct s_1419131d0_38 *)sub_144e3fa30(v64);
                    if ((uint8_t)(uint64_t)v23 != 0) {
                        v65 = v63 & 0xfe;
                        a1->f0x14_8 = v65;
                        v55 = v65;
                    } else {
                        v23 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&local_158[24]));
                        if ((*(uint8_t *)(((char *)((void *)v23)) + 20) & 4) != 0) {
                            v66 = v63 & 0xfe;
                            a1->f0x14_8 = v66;
                            v55 = v66;
                        }
                    }
                }
            } else {
                v55 = v59;
                v23 = (struct s_1419131d0_38 *)(((uint64_t)v56 & 0xffffffffffffff00) | v61);
            }
        L_b18:
            if ((v55 & 1) == 0 && (void *)v51 == v13) {
                a1->f0x14_8 = v55 | 0x12;
            }
            if (v48) {
                return (uint64_t)v23;
            }
            v23 = (struct s_1419131d0_38 *)sub_140fb9b70(a2, v8);
            if ((((void *)v23 == v13) & (v23 != NULL)) == 1) {
                a1->f0x14_8 = a1->f0x14_8 | 0x10;
                v23 = (struct s_1419131d0_38 *)sub_144e72530(*(uint32_u *)(((char *)((void *)v23)) + 156));
                if ((uint8_t)(uint64_t)v23 != 0) {
                    v67 = 0;
                } else {
                    v67 = 0x3f666666;
                }
                a1->f0x8_32 = v67;
            }
            if (v8 == NULL) {
                return (uint64_t)v23;
            }
            v23 = (struct s_1419131d0_38 *)sub_144e238f0(v8->f0x9c_32);
            if ((uint8_t)(uint64_t)v23 == 0) {
                a1->f0xc_32 = 0x3f000000;
                return (uint64_t)v23;
            }
            v68 = (void *)v51 == v13;
            if (((uint8_t)v56 & v68) == 1) {
                a1->f0x14_8 = a1->f0x14_8 | 0x10;
                v23 = (struct s_1419131d0_38 *)(((uint64_t)v23 & 0xffffffffffffff00) | v68);
                a1->f0xc_32 = 0x40800000;
                return (uint64_t)v23;
            }
            v69 = a1->f0x4_32;
            if (v69 == 0x1ffff) {
                v23 = (struct s_1419131d0_38 *)(uint64_t)v69;
                a1->f0xc_32 = 0x40000000;
                return (uint64_t)v23;
            }
            v70 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v71 = *(uint32_u *)(v70->f0x28_64 + ((uint64_t)(v69 & 0x1ffff) << 2));
            if ((~v71 & v70->f0x30_32) != 0) {
                v23 = (struct s_1419131d0_38 *)(uint64_t)v69;
                a1->f0xc_32 = 0x40000000;
                return (uint64_t)v23;
            }
            v72 = v69 & 0xfffe0000;
            if ((v71 & 0x7fe0000) != v72 || v70->f0x0_64 == 0) {
                v23 = (struct s_1419131d0_38 *)(uint64_t)v72;
                a1->f0xc_32 = 0x40000000;
                return (uint64_t)v23;
            }
            local_108 = *(uint128_t *)(((char *)((void *)v8)) + 112);
            sub_144dc3790(&local_108, local_158);
            local_118 = *(uint128_t *)(((char *)((void *)v13)) + 112);
            sub_144dc3790(&local_118, &local_78);
            v73 = v_fsub32x4(*(uint128_t *)local_158, local_78);
            v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)))) {
                v23 = (struct s_1419131d0_38 *)(uint64_t)v72;
                a1->f0xc_32 = 0x40400000;
                return (uint64_t)v23;
            }
            v23 = (struct s_1419131d0_38 *)(uint64_t)v72;
            a1->f0xc_32 = 0x40000000;
            return (uint64_t)v23;
        }
        if (v14 == 226) {
            v23 = (struct s_1419131d0_38 *)sub_1408866d0(a2);
            if (v23 == NULL) {
                v76 = 0x1ffff;
            } else {
                v77 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v78 = (uint32_t)(((uint64_t)v23 - v77->f0x0_64) / v77->f0x8_32) & 0x1ffff;
                v76 = (*(uint32_u *)(v77->f0x28_64 + ((uint64_t)v78 << 2)) & 0xfffe0000) | v78;
                v23 = (struct s_1419131d0_38 *)(uint64_t)v78;
            }
            a1->f0x4_32 = v76;
            if (v8 == NULL || *(uint64_u *)a3 == 0) {
                return (uint64_t)v23;
            }
            v23 = (struct s_1419131d0_38 *)sub_144e238f0(v8->f0x9c_32);
            if ((uint8_t)(uint64_t)v23 == 0) {
                a1->f0xc_32 = 0x3fc00000;
                return (uint64_t)v23;
            }
            if (v76 == 0x1ffff) {
                a1->f0xc_32 = 0x40000000;
                return (uint64_t)v23;
            }
            v23 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v79 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)(v76 & 0x1ffff) << 2));
            if ((~v79 & v23->f0x30_32) != 0 || (v79 & 0x7fe0000) != (v76 & 0xfffe0000) || v23->f0x0_64 == 0) {
                a1->f0xc_32 = 0x40000000;
                return (uint64_t)v23;
            }
            local_d8 = *(uint128_t *)(((char *)((void *)v8)) + 112);
            sub_144dc3790(&local_d8, local_158);
            local_e8 = *(uint128_t *)(((char *)((void *)v13)) + 112);
            sub_144dc3790(&local_e8, &local_98);
            v80 = v_fsub32x4(*(uint128_t *)local_158, local_98);
            v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            if (!(100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))))) {
                a1->f0xc_32 = 0x40000000;
                return (uint64_t)v23;
            }
            a1->f0xc_32 = 0x40800000;
            return (uint64_t)v23;
        }
        if (v14 != 504) {
            return (uint32_t)v14;
        }
    }
    v23 = (struct s_1419131d0_38 *)VCALL(a2, 62)(a2, v2);
    if (v23 == NULL) {
        v83 = 0x1ffff;
    } else {
        v84 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v85 = (uint32_t)(((uint64_t)v23 - v84->f0x0_64) / v84->f0x8_32) & 0x1ffff;
        v83 = (*(uint32_u *)(v84->f0x28_64 + ((uint64_t)v85 << 2)) & 0xfffe0000) | v85;
        v23 = (struct s_1419131d0_38 *)(uint64_t)v85;
    }
    a1->f0x4_32 = v83;
    if (v8 == NULL || v13 == NULL) {
        return (uint64_t)v23;
    }
    v23 = (struct s_1419131d0_38 *)sub_144e238f0(v8->f0x9c_32);
    if ((uint8_t)(uint64_t)v23 == 0) {
        a1->f0xc_32 = 0x3f000000;
        return (uint64_t)v23;
    }
    if (v83 == 0x1ffff) {
        a1->f0xc_32 = 0x3fc00000;
        return (uint64_t)v23;
    }
    v86 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v87 = v83 & 0x1ffff;
    v88 = *(uint32_u *)(v86->f0x28_64 + ((uint64_t)v87 << 2));
    if ((~v88 & v86->f0x30_32) != 0) {
        v23 = (struct s_1419131d0_38 *)(uint64_t)v88;
        a1->f0xc_32 = 0x3fc00000;
        return (uint64_t)v23;
    }
    v89 = v88 & 0x7fe0000;
    if (v89 != (v83 & 0xfffe0000)) {
        v23 = (struct s_1419131d0_38 *)(uint64_t)v89;
        a1->f0xc_32 = 0x3fc00000;
        return (uint64_t)v23;
    }
    v90 = (void *)v86->f0x0_64;
    if (v90 == NULL) {
        v23 = (struct s_1419131d0_38 *)(uint64_t)v89;
        a1->f0xc_32 = 0x3fc00000;
        return (uint64_t)v23;
    }
    local_b8 = *(uint128_t *)(((char *)((void *)v8)) + 112);
    sub_144dc3790(&local_b8, local_158);
    local_c8 = *(uint128_t *)(((char *)(v90)) + v87 * v86->f0x8_32 + 112);
    sub_144dc3790(&local_c8, &local_a8);
    v91 = v_fsub32x4(*(uint128_t *)local_158, local_a8);
    v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    if (!(100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7))))) {
        v23 = (struct s_1419131d0_38 *)(uint64_t)v89;
        a1->f0xc_32 = 0x3fc00000;
        return (uint64_t)v23;
    }
    v23 = (struct s_1419131d0_38 *)(uint64_t)v89;
    a1->f0xc_32 = 0x40400000;
    return (uint64_t)v23;
}

int8_t class_14626b050::vf173()
{
    return this->f0x15a_8;
}

void *class_14626b050::vf174(struct s_1400016d0_33 *a2)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)sub_140aed2d0(((struct class_14625ec90 *)(this)));
    if (((a2 == NULL) | (v1 != NULL)) == 0) {
        v2 = a2->f0x9c_32;
        if ((uint8_t)sub_144e52850(v2) != 0) {
            return sub_140acaf90(((struct s_14003d350_38 *)(*(uint64_u *)(((char *)(sub_144da6540(v2))) + 1008))));
        }
        v1 = NULL;
    }
    return v1;
}
