#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417ff3d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004550.h"
#include "unsorted/14000a6e0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/1401ad270.h"
#include "unsorted/14026a8d0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14062c2a0.h"
#include "unsorted/140674f20.h"
#include "unsorted/140a4f9e0.h"
#include "unsorted/140be9d60.h"
#include "unsorted/140c29e20.h"
#include "unsorted/140c29e90.h"
#include "unsorted/140c485f0.h"
#include "unsorted/140cad3d0.h"
#include "unsorted/140ce0eb0.h"
#include "unsorted/140dd4cc0.h"
#include "unsorted/140dd6680.h"
#include "unsorted/140eda6b0.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/14146f0e0.h"
#include "unsorted/141986ec0.h"
#include "unsorted/142de8760.h"
#include "unsorted/1437acd00.h"
#include "unsorted/143cfed30.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e3bf50.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144eb1320.h"
#include "unsorted/144ed25d0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144efd1d0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f514d0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fe0120.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/145126410.h"
#include "unsorted/14515d910.h"
#include "unsorted/14558c490.h"
#include "unsorted/1455db8cc.h"

void sub_1417ff3d0(struct s_1417ff3d0_0 *a1, struct s_1417ff3d0_1 *a2, struct s_1417ff3d0_2 *a3)
{
    uint64_t v1;
    float v2;
    uint128_t v3;
    uint8_t local_88[80];

    v1 = a2->f0x20_64;
    if (v1 == 0) {
        if (a2->f0xb8_8 != 1) {
            return;
        }
        v2 = a1->f0x4354_f32;
        v3 = sub_140dd5870(a2->f0xb4_32);
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v1 = a2->f0x20_64;
        }
        *(uint64_u *)local_88 = a1->f0x4260_64;
        *(uint64_u *)&local_88[8] = v1;
        *(uint128_t *)&local_88[32] = *(uint128_t *)((void *)a2 + 48);
        *(ptr_u *)&local_88[56] = (void *)a1 + 16;
        *(uint32_u *)&local_88[48] = a1->f0x4398_32;
        *(uint64_u *)&local_88[16] = a1->f0x43b0_64;
        *(uint128_t *)&local_88[64] = *(uint128_t *)((void *)a2 + 16);
        v2 = a1->f0x4354_f32;
        ((uint64_t (*)(FD_ANYARGS))sub_1417ff4c0)(local_88,   &v3);
    }
    a3->f0xc_f32 = as_f32((uint32_t)v3) * v2;
    return;
}

uint64_t sub_1417ff4c0(struct s_1417ff4c0_0 *a1)
{
    struct s_1417ff4c0_32 *v1, *v19, *v42;
    uint64_t v2, v10, v14, v16, v17, v22, v26, v29, v32, v38, v46, v57, v58, v61, v68, v72, v75, v78,
        v81, v84, v85, v86, v88, v93, v95, v100, v102;
    struct s_1417ff4c0_33 *v3, *v11, *v36;
    uint128_t v4, v7, v9, v27, v28;
    void *v5;
    bool v6, v45, v99;
    float v8;
    uint32_t v12, v15, v21, v24, v25, v31, v37, v49, v50, v55, v65, v80, v89, v94, v101;
    struct s_1417ff4c0_34 *v13;
    struct s_1417ff4c0_35 *v18;
    struct s_1417ff4c0_37 *v20;
    struct s_1417ff4c0_36 *v23;
    uint8_t v30, v34, v40, v43, v44, v53, v54, v56, v59, v66, v69, v71, v77, v92, v97, v98, v103;
    struct s_1417ff4c0_38 *v33, *v47;
    struct s_1417ff4c0_39 *v35, *v48;
    struct s_1417ff4c0_40 *v39;
    struct s_1417ff4c0_41 *v41;
    struct s_1417ff4c0_54 *v51;
    struct s_1417ff4c0_49 *v52, *v60;
    struct s_1417ff4c0_50 *v62;
    struct s_1417ff4c0_51 *v63;
    struct s_1417ff4c0_52 *v64;
    struct s_1417ff4c0_42 *v67;
    struct s_1417ff4c0_43 *v70;
    struct s_1417ff4c0_45 *v73;
    struct s_14026a8d0_0 *v74;
    struct s_1417ff4c0_56 *v76;
    struct s_14558c490_0 *v79;
    struct s_1417ff4c0_59 *v82;
    int32_t v83, v104;
    struct s_1417ff4c0_47 *v87;
    struct s_14146f0e0_0 *v90;
    struct s_1417ff4c0_48 *v91;
    struct s_1417ff4c0_53 *v96;
    uint8_t local_2b8[120];
    uint32_t local_240;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[104];

    v1 = (struct s_1417ff4c0_32 *)a1->f0x8_64;
    v2 = sub_140dd6680(v1);
    if ((uint32_t)v2 != -1) {
        return sub_1437b6570((uint32_t)v2);
    }
    v3 = (struct s_1417ff4c0_33 *)a1->f0x0_64;
    local_228 = *(uint128_t *)((void *)v3 + 112);
    sub_144dc3790(&local_228, &local_218);
    v4 = v_fsub32x4(local_218, *(uint128_u *)&a1->f0x20_32);
    sub_140be9d60(local_208, v3->f0x9c_32, v1);
    v5 = (void *)sub_140c29e20(*(uint32_u *)local_208);
    v6 = v5 == NULL;
    if (v6) {
        sub_140c29e90(local_208);
        v7 = *(uint32_u *)&local_208[100];
    } else {
        v7 = sub_140eda6b0(v5, a1->f0x0_64);
    }
    v8 = f32_max_x86(as_f32((uint32_t)v7), *(float_u *)&g_14a4a00b4);
    v9 = v_fmul32x4(v4, v4);
    v10 = sub_1450a0e20(a1->f0x0_64, 0);
    v11 = (struct s_1417ff4c0_33 *)a1->f0x0_64;
    *(uint8_t *)&local_2b8[90] = v10;
    v12 = v11->f0x9c_32;
    v13 = (struct s_1417ff4c0_34 *)sub_144dd7540(v12);
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v15 = v13->f0x10_32;
        if (((uint8_t)v15 & 0x20) == 0) {
            v16 = 0;
            v14 = (v16 & 0xffffffffffffff00) | ((v13->f0x8e8_64 != 0) & (uint8_t)(v15 >> 11));
        } else if (v13->f0x898_64 != 0) {
            v14 = 1;
        } else {
            v17 = 1;
            v14 = (v17 & 0xffffffffffffff00) | ((v13->f0x8e8_64 != 0) & (uint8_t)(v15 >> 11));
        }
    }
    v18 = (struct s_1417ff4c0_35 *)sub_144f3aef0(v12);
    if (v18 == NULL) {
        v19 = (struct s_1417ff4c0_32 *)a1->f0x8_64;
        *(uint8_t *)&local_2b8[91] = v19 == NULL;
        *(uint32_u *)&local_2b8[96] = 0;
        v20 = NULL;
    } else {
        v21 = v18->f0xac4_32;
        v22 = (uint64_t)v21 & 0x1ffff;
        if (v22 == 0x1ffff) {
            v20 = NULL;
        } else {
            v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
            if (v23 == NULL) {
                v20 = NULL;
            } else {
                v24 = v23->f0x30_32;
                v25 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                v20 = (struct s_1417ff4c0_37 *)((((v21 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64 : 0);
            }
        }
        *(uint8_t *)&local_2b8[91] = (uint64_t)v20 == a1->f0x8_64;
        v26 = sub_1450e52e0((void *)v18 + 16, 144);
        v11 = (struct s_1417ff4c0_33 *)a1->f0x0_64;
        v19 = (struct s_1417ff4c0_32 *)a1->f0x8_64;
        *(uint32_u *)&local_2b8[96] = v26;
    }
    v27 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v28 = (uint128_t)as_u32(v8 * v8);
    *(uint128_u *)&local_2b8[40] = 0;
    if ((uint8_t)sub_1401a8c80(v11, v19, 0, 0xffffffff, 0, *(uint64_u *)&local_2b8[40], *(uint64_u *)&local_2b8[48], 0) == 0) {
        v29 = sub_140ce1090(a1->f0x0_64, a1->f0x8_64, 1, 0);
        v30 = (uint8_t)v29 ^ 1;
    } else {
        v31 = a1->f0x20_32;
        local_238 = a1->f0x24_64;
        if ((uint8_t)sub_144e3bf50(v31, &local_238, 0.05f) == 0) {
            v30 = 1;
        } else {
            v32 = sub_140ce1090(a1->f0x0_64, a1->f0x8_64, 1, 0);
            v30 = (uint8_t)v32 ^ 1;
        }
    }
    v33 = (struct s_1417ff4c0_38 *)a1->f0x10_64;
    *(uint64_u *)&local_2b8[112] = v14;
    if (v33 == NULL) {
        v34 = 0;
    } else {
        v35 = (struct s_1417ff4c0_39 *)v33->f0x10_64;
        if ((v35->f0x348_8 & 0x10) != 0) {
            v34 = 1;
        } else {
            v34 = (v35->f0x34c_8 & 0x20) >> 5;
        }
    }
    v36 = (struct s_1417ff4c0_33 *)a1->f0x0_64;
    *(uint32_u *)&local_2b8[108] = movemask32x4(v_fcmp_uge32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v27, v27, 0, 0, 0, 0)));
    v37 = v36->f0x9c_32;
    v38 = sub_141987110(v37, 1);
    v39 = (struct s_1417ff4c0_40 *)sub_144da6540(v37);
    *(uint8_t *)&local_2b8[93] = v30;
    if (v39 == NULL) {
        v40 = 0;
    } else {
        v41 = (struct s_1417ff4c0_41 *)v39->f0x10a8_64;
        if (v41 == NULL) {
            v40 = 0;
        } else {
            v40 = v41->f0xcb2_8 >> 7;
        }
    }
    v42 = (struct s_1417ff4c0_32 *)a1->f0x8_64;
    v43 = v42->f0x30_8;
    if (v43 == 2) {
        v44 = *(uint8_t *)&local_2b8[93] | (v34 & ((uint8_t)v38 | v40));
        *(uint8_t *)&local_2b8[93] = v44;
        if (v44 != 0) {
            return v43;
        }
        v45 = *(uint8_t *)&local_2b8[108] != 0;
        v46 = sub_14062d540(v37, v42, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
        if (((uint8_t)*(uint64_u *)&local_2b8[112] | (uint8_t)v46 | v45) != 1) {
            return v46;
        }
        v47 = (struct s_1417ff4c0_38 *)a1->f0x10_64;
        if (v47 == NULL) {
        } else {
            v48 = (struct s_1417ff4c0_39 *)v47->f0x10_64;
            v49 = v48->f0x350_32;
            if ((int16_t)v49 > -1) {
                v50 = (v49 & 0x1000000) | (v48->f0x34c_32 & 0x20000000);
                if (v50 != 0) {
                } else {
                    if (v47->f0x118_16 != 0) {
                        v51 = *(ptr_u *)v47->f0x110_64;
                        if (v51 != NULL && (*(uint32_u *)(v51->f0x10_64 + 28) & 0xfffffffe) == 2) goto L_b66;
                    }
                    if ((v48->f0x35b_8 & 0x10) != 0) {
                    } else if (*(uint8_t *)&g_14a4a0130 == 0) {
                        return v46;
                    }
                }
            }
        }
    L_b66:
        v52 = (struct s_1417ff4c0_49 *)v42->f0x20_64;
        if (v52 == NULL) {
            v53 = *(uint8_t *)&local_2b8[90];
            v54 = 0;
        } else {
            v55 = v52->f0x1dc_32;
            v53 = *(uint8_t *)&local_2b8[90];
            if (v55 > 14) {
                v54 = 0;
            } else {
                v54 = (uint32_t)397 >> ((uint8_t)v55 & 0x1f);
            }
        }
        v56 = ~(uint8_t)v46 | v54;
        if ((v56 & 1) == 0) {
            return (v46 & 0xffffffffffffff00) | v56;
        }
        if (v53 != 0) {
            v57 = 0;
        } else if (((*(uint8_t *)&local_2b8[91] ^ 1) | (*(uint32_u *)&local_2b8[96] == 0)) != 0) {
            v57 = 1;
        } else {
            v58 = sub_144dc06c0(*(uint32_u *)&local_2b8[96]);
            v57 = ((uint64_t)((uint32_t)v58 < *(uint32_u *)&g_14a4a00b8) << 1) + 1;
        }
    } else if (v43 == 4) {
        if (*(uint8_t *)&local_2b8[93] != 0) {
            return v43;
        }
        v59 = *(uint8_t *)&local_2b8[90];
        if ((v34 & ((uint8_t)v38 | v40 | v59)) != 0) {
            return v43;
        }
        v60 = (struct s_1417ff4c0_49 *)v42->f0x20_64;
        if (((v60 == NULL) | v59) == 0) {
            if ((uint8_t)VCALL(v60, 16)(v60, &g_148766840)   != 0) {
                v57 = 3;
                ((float (*)(FD_ANYARGS))sub_1437b6570)(v57,   &v46);
                return v46;
            }
        }
        if ((v59 | (v20 == NULL)) == 0) {
            if (*(uint32_u *)&local_2b8[96] != 0 && v20->f0x30_8 == 4) {
                v61 = sub_144dc06c0(*(uint32_u *)&local_2b8[96]);
                if ((uint32_t)v61 < *(uint32_u *)&g_14a4a00b8) {
                    v57 = (uint32_t)*(uint8_t *)&local_2b8[91] | 2;
                    ((float (*)(FD_ANYARGS))sub_1437b6570)(v57,   &v46);
                    return v46;
                }
            }
        }
        v62 = (struct s_1417ff4c0_50 *)sub_1401b01d0(v42->f0x9c_32);
        if (v62 == NULL) {
            v57 = 0;
            ((float (*)(FD_ANYARGS))sub_1437b6570)(v57,   &v46);
            return v46;
        }
        v63 = (struct s_1417ff4c0_51 *)v62->f0x10_64;
        if (v63 == NULL) {
            v57 = 0;
            ((float (*)(FD_ANYARGS))sub_1437b6570)(v57,   &v46);
            return v46;
        }
        if ((uint8_t)VCALL(v63, 43)(v63, v42)   == 0) {
            v57 = 0;
            ((float (*)(FD_ANYARGS))sub_1437b6570)(v57,   &v46);
            return v46;
        }
        v64 = (struct s_1417ff4c0_52 *)sub_142de8760(v63);
        if (v64 == NULL) {
            v57 = 1;
            ((float (*)(FD_ANYARGS))sub_1437b6570)(v57,   &v46);
            return v46;
        }
        v46 = sub_144f9fed0(v64);
        if ((uint8_t)v46 == 0) {
            if (v64->f0x70_32 != 285) {
                return v46;
            }
            v57 = 1;
        } else {
            v57 = 1;
        }
    } else {
        if (v43 != 3) {
            return v43;
        }
        v65 = v42->f0x9c_32;
        *(ptr_u *)&local_2b8[96] = v42;
        v66 = (uint8_t)sub_144e72530(v65);
        *(uint8_t *)&local_2b8[92] = v66;
        if (v66 != 0) {
            v67 = (struct s_1417ff4c0_42 *)sub_144d9f7c0(v65);
            if (v67 != NULL) {
                if ((uint8_t)sub_144eada70(v67->f0x14_32, v67->f0x40_8, 4) != 0) {
                    v46 = sub_145126de0((void *)v67 + 8144);
                    if ((uint8_t)v46 == 0) {
                        return v46;
                    }
                }
            }
        }
        v68 = sub_144eb1320(v65);
        v46 = sub_144db7b20(v65);
        v69 = (uint8_t)v68 | (uint8_t)v46;
        if (*(uint8_t *)&local_2b8[108] == 0 && v69 != 0) {
            return v46;
        }
        if ((((uint8_t)v46 ^ 1) | v6) == 0) {
            v70 = *(ptr_u *)v5;
            if (v70 != NULL && v70->f0x174_8 != 0) {
                return v46;
            }
        }
        *(uint8_t *)&local_2b8[95] = v46;
        v46 = sub_140674f20(v36, *(uint64_u *)&local_2b8[96]);
        if ((uint8_t)v46 != 0) {
            return v46;
        }
        v71 = v69 & v34;
        if (v71 == 1) {
            if ((v40 | *(uint8_t *)&local_2b8[90] | ((uint8_t)v38 | *(uint8_t *)&local_2b8[93])) != 0) {
                return v46;
            }
        }
        v46 = sub_144eda700(*(uint32_u *)(*(uint64_u *)&local_2b8[96] + 156));
        if (((v34 ^ 1) | (v46 == 0)) == 0) {
            if ((*(uint8_t *)(v46 + 1579) & 0x10) != 0 || (*(uint8_t *)(v46 + 1587) & 0x10) != 0) {
                return v46;
            }
        }
        if ((a1->f0x4b_8 & 2) == 0) {
            v72 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            v73 = (struct s_1417ff4c0_45 *)sub_14026a8d0(a1->f0x0_64, 0, 0, v72);
            if (v73 != NULL && *(uint32_u *)(v73->f0x20_64 + 476) - 7 > 1) {
                v74 = *(ptr_u *)&local_2b8[96];
                *(uint32_u *)&local_208[64] = 0;
                v46 = sub_14026a8d0(v74, 0, 0, v72);
                if (v46 == 0) {
                    return v46;
                }
                v75 = *(uint32_u *)&local_208[64];
                v76 = (struct s_1417ff4c0_56 *)v46;
                for (;;) {
                    if ((uint32_t)v75 == 8) {
                        return v75;
                    }
                    if ((uint64_t)v73 == v46) break;
                    *(uint32_u *)&local_208[64] = v75 + 1;
                    *(uint64_u *)(local_2b8 + ((int64_t)(int32_t)v75 << 3) + 176) = v46;
                    if (*(uint8_t *)(v46 + 48) == 4) {
                        if (*(uint8_t *)(sub_144f515e0(v46) + 48) == 2) {
                            v46 = sub_144f515e0(v46);
                            v77 = 0;
                            v76 = (struct s_1417ff4c0_56 *)(*(uint8_t *)(v46 + 48) == 2 ? v46 : 0);
                            goto L_b117;
                        }
                    }
                    v46 = sub_144efd1d0(v46, 0);
                    if (v76 == NULL || v46 != 0) {
                        v78 = __clobbered_rcx;
                    } else {
                        v79 = (struct s_14558c490_0 *)sub_14515d910(v76->f0x9c_32);
                        if (v79 == NULL) {
                            v46 = 0;
                            v78 = __clobbered_rcx;
                        } else {
                            sub_14558c490(v79, &local_240, 0);
                            v80 = local_240;
                            if (v80 == 0) {
                                v78 = __clobbered_rcx;
                                v46 = 0;
                            } else {
                                v78 = (uint32_t)(uint16_t)v80 << 4;
                                v81 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v78;
                                if (*(uint16_u *)(v81 + 8) != (uint16_t)(v80 >> 16)) {
                                    v46 = 0;
                                } else {
                                    v82 = *(ptr_u *)v81;
                                    if (v82 == NULL) {
                                        v46 = 0;
                                    } else if ((v82->f0x154_8 & 1) == 0) {
                                        v46 = 0;
                                    } else {
                                        v46 = v82->f0x48_64;
                                        if (v46 != 0) {
                                            if (!(((uint32_t)28 >> (*(uint32_u *)(v46 + 48) & 0x1f)) & 1)) {
                                                v46 = 0;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (v46 == 0) {
                        v77 = 1;
                        v76 = NULL;
                    } else {
                        v77 = 0;
                        v76 = (struct s_1417ff4c0_56 *)(*(uint8_t *)(v46 + 48) == 2 ? v46 : 0);
                    }
                L_b117:
                    v83 = *(uint32_u *)&local_208[64];
                    v84 = (int64_t)v83 << 3;
                    v85 = (uint64_t)local_2b8 + v84 + 176;
                    if (v83 == 0) {
                        v86 = (uint64_t)local_208;
                        goto continue_b122;
                    }
                    v86 = (uint64_t)local_208;
                    while (*(uint64_u *)v86 != v46) {
                        if (v84 == 8) {
                            v86 = v85;
                            break;
                        }
                        v86 = v86 + 8;
                        v84 = v84 - 8;
                    }
                continue_b122:
                    if ((v77 | (v86 != v85)) != 0) {
                        return v83;
                    }
                    v75 = v83;
                }
            }
        }
        v87 = *(ptr_u *)&local_2b8[96];
        v88 = sub_1450a0e20(v87, a1->f0x0_64);
        v89 = v87->f0x9c_32;
        *(uint8_t *)&local_2b8[94] = v88;
        v90 = (struct s_14146f0e0_0 *)sub_144f3aef0(v89);
        if (v90 != NULL) {
            if ((uint8_t)sub_14146f0e0(v90, a1->f0x0_64, 4000) != 0) {
                v91 = *(ptr_u *)&local_2b8[96];
                v92 = 0;
                goto L_b82;
            }
        }
        v91 = *(ptr_u *)&local_2b8[96];
        if ((uint8_t)sub_140cad6d0(v91, a1->f0x0_64, 0, 0, 0, 1, 1, 0, 1, 0) != 0) {
            v92 = 0;
        } else if ((uint8_t)sub_140cad6d0(a1->f0x0_64, v91, 1, 0, 0, 0, 1, 1, 1, 1) != 0) {
            v92 = 0;
        } else {
            v93 = sub_1410dabd0(v91, a1->f0x0_64);
            v92 = (uint8_t)v93 ^ 1;
        }
    L_b82:
        v94 = v91->f0x9c_32;
        v95 = sub_144ed25d0(v94);
        v96 = (struct s_1417ff4c0_53 *)v91->f0x20_64;
        v97 = *(uint8_t *)&local_2b8[92] ^ 1;
        if (((v96 == NULL) | v97) != 0) {
            v98 = 1;
        } else {
            v98 = v96->f0x1c8_32 != 0;
        }
        v99 = *(uint8_t *)&local_2b8[108] == 0;
        v100 = sub_144ef6280(v94);
        if ((v99 & ((uint8_t)*(uint64_u *)&local_2b8[112] ^ 1)) != 0 || v98 == 0) {
            v101 = 0;
        } else if (*(uint8_t *)&local_2b8[95] == 0) {
            if ((uint8_t)v68 == 0) {
                if (*(uint8_t *)&local_2b8[94] != 0) {
                    v101 = 5;
                } else if ((v92 | (uint8_t)v95) != 1) {
                    v101 = 4;
                } else {
                    if (v100 != 0) {
                        if ((*(uint8_t *)(v100 + 43) & 8) != 0 || (*(uint8_t *)(v100 + 183) & 8) != 0) {
                            v101 = (uint32_t)*(uint8_t *)&local_2b8[92] ^ 3;
                            goto L_b133;
                        }
                    }
                    v102 = sub_144fe0120(*(uint64_u *)&local_2b8[96], a1->f0x0_64, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
                    v101 = (uint8_t)v102 == 0 ? (uint32_t)*(uint8_t *)&local_2b8[92] ^ 3 : 0;
                }
            } else {
                v101 = 2 - ((uint32_t)(*(uint8_t *)&local_2b8[92] | (*(uint8_t *)&local_2b8[90] & ~*(uint8_t *)&local_2b8[91])) & 1);
            }
        } else {
            v101 = v97 & ((*(uint8_t *)&local_2b8[90] ^ 1) | *(uint8_t *)&local_2b8[91]);
        }
    L_b133:
        v103 = *(uint8_t *)&local_2b8[93] & (v101 != 0);
        v104 = v101 - v103;
        if ((int8_t)a1->f0x45_8 >= 0 && v104 <= (int32_t)a1->f0x30_32) {
            return v103;
        }
        v57 = (uint32_t)v104;
    }
    ((float (*)(FD_ANYARGS))sub_1437b6570)(v57,   &v46);
    return v46;
}
