#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145911ac0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140047c00.h"
#include "unsorted/140051d40.h"
#include "unsorted/1401e8e10.h"
#include "unsorted/1402e0b20.h"
#include "unsorted/140341340.h"
#include "unsorted/140a42a50.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/141081720.h"
#include "unsorted/1411d0d30.h"
#include "unsorted/1417b13a0.h"
#include "unsorted/141aa82f0.h"
#include "unsorted/141b40fc0.h"
#include "unsorted/141c1b400.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144edc710.h"
#include "unsorted/144edcc50.h"
#include "unsorted/14540ca30.h"

uint64_t sub_145911ac0(struct s_145911ac0_0 *a1, struct s_145911ac0_1 *a2, struct s_145911ac0_2 *a3)
{
    uint64_t r13;
    struct s_145911ac0_32 *v1;
    uint32_t v2, v6, v7, v9, v14, v16, v24, v27, v29, v33, v36, v37, v45, v49, v52, v53, v62, v67;
    uint64_t v3, v20, v34, v39, v46, v48, v50, v59, v60, v61, v64, v65, v66;
    struct s_145911ac0_2 *v4;
    float v5, v8, v10, v22, v32, v40, v43, v54, v55, v69, v71;
    uint128_t v11, v13, v15, v17, v18, v19, v25, v26, v30, v41, v42, v44, v47, v56, v57, v58, v72;
    struct s_145911ac0_38 *v12;
    void *v21, *v38, *v63, *v68;
    struct s_145911ac0_33 *v23;
    struct s_145911ac0_34 *v28;
    struct s_144e2d5a0_0 *v31;
    struct s_145911ac0_39 *v35;
    struct s_145911ac0_37 *v51;
    uint8_t v70, v73;
    uint8_t local_5b8[96];
    uint8_t local_558[16];
    uint8_t local_548[32];
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint8_t local_4f8[1008];
    uint128_t local_f8;

    v1 = (struct s_145911ac0_32 *)a1->f0x1d30_64;
    v2 = a3->f0x328_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v5 = 0.0f;
        } else {
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                v5 = 0.0f;
            } else {
                v7 = v4->f0x30_32;
                if ((v6 & v7) != v7 || v4->f0x0_64 == 0) {
                    v5 = 0.0f;
                } else {
                    v5 = v1->f0x16c_f32;
                }
            }
        }
    } else {
        v5 = 0.0f;
    }
    v8 = v1->f0x130_f32;
    if (a2 == NULL) {
        v9 = ((uint32_t)a1->f0x838_16 >> 12) & 1;
        v10 = 0.0f;
    } else {
        v10 = as_f32(a2->f0x8c_32);
        if ((a1->f0x838_32 >> 12) & 1) {
            v11 = *(uint128_t *)((void *)a2 + 16);
            v9 = (r13 & 0xffffffffffffff00) | 1;
            *(uint128_t *)local_558 = v11;
            goto L_b7;
        }
        v9 = 0;
    }
    if ((uint32_t)v3 != 0x1ffff) {
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v12 == NULL) {
            v13 = *(uint128_t *)&a3->f0x30_32;
            *(uint128_t *)local_558 = v13;
        } else {
            v14 = *(uint32_u *)(v12->f0x28_64 + (v3 << 2));
            if (((v14 >> 17) & 0x3ff) != v2 >> 22) {
                v15 = *(uint128_t *)&a3->f0x30_32;
                *(uint128_t *)local_558 = v15;
            } else {
                v16 = v12->f0x30_32;
                if ((v14 & v16) != v16) {
                    v17 = *(uint128_t *)&a3->f0x30_32;
                    *(uint128_t *)local_558 = v17;
                } else if (v12->f0x0_64 == 0) {
                    v18 = *(uint128_t *)&a3->f0x30_32;
                    *(uint128_t *)local_558 = v18;
                } else {
                    *(uint128_t *)local_4f8 = *(uint128_t *)((void *)a3 + 96);
                    sub_1417b1710(v2, a3->f0x330_64, local_558, local_4f8);
                }
            }
        }
    } else {
        v19 = *(uint128_t *)&a3->f0x30_32;
        *(uint128_t *)local_558 = v19;
    }
L_b7:
    v20 = a1->f0x828_64;
    if (v20 == 0) {
        v21 = (void *)&g_14a9e88e8;
        v20 = 0;
    } else {
        v21 = (void *)(sub_144e63d10(*(uint32_u *)(v20 + 156)) + 2344);
    }
    v22 = *(float_u *)&local_558[8];
    v23 = *(ptr_u *)v21;
    v24 = v1->f0x188_32;
    v25 = (uint128_t)as_u32(v5 + v8 + v1->f0x12c_f32);
    v26 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), u128(0x3f800000, 0x0), *(uint128_u *)local_558);
    if (v20 == 0) {
        v27 = v24 + 1;
    } else {
        v28 = (struct s_145911ac0_34 *)sub_144d9f7c0(*(uint32_u *)(v20 + 156));
        v29 = v28->f0x1550_32;
        local_f8 = *(uint128_t *)((void *)v28 + 5440);
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v29, 1,   &v30);
        v31 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v28);
        sub_141083180(v28->f0x8_64, local_4f8, v31, v30);
        v32 = *(float_u *)&local_4f8[4];
        if (v32 >= 0.101f) {
            v27 = v24 + 1;
        } else if (!(0.101f > v32)) {
            v27 = v24;
        } else {
            v33 = a3->f0x328_32;
            v34 = (uint64_t)v33 & 0x1ffff;
            if (v34 != 0x1ffff) {
                v35 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3));
                if (v35 == NULL) {
                    v27 = v24;
                } else {
                    v36 = *(uint32_u *)(v35->f0x28_64 + (v34 << 2));
                    if (((v36 >> 17) & 0x3ff) != v33 >> 22) {
                        v27 = v24;
                    } else {
                        v37 = v35->f0x30_32;
                        if ((v36 & v37) != v37) {
                            v27 = v24;
                        } else {
                            v38 = (void *)v35->f0x0_64;
                            if (v38 == NULL) {
                                v27 = v24;
                            } else {
                                v27 = v24 + (*(uint8_t *)(v38 + (uint32_t)v34 * v35->f0x8_32 + 48) == 2);
                            }
                        }
                    }
                }
            } else {
                v27 = v24;
            }
        }
    }
    if (v27 > 2) {
        v39 = 2;
    } else {
        v39 = v27;
    }
    v40 = v1->f0x168_f32;
    if ((uint8_t)v9 != 0) {
        v41 = (uint128_t)as_u32(v40 * 0.8f);
    } else {
        v41 = (uint128_t)as_u32(v40);
    }
    *(v256_u *)&local_4f8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_4f8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[40] = 0xffff;
    *(v256_u *)&local_4f8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[104] = 0xffff;
    *(v256_u *)&local_4f8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[168] = 0xffff;
    *(v256_u *)&local_4f8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[232] = 0xffff;
    *(v256_u *)&local_4f8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[296] = 0xffff;
    *(v256_u *)&local_4f8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[360] = 0xffff;
    *(v256_u *)&local_4f8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[424] = 0xffff;
    *(v256_u *)&local_4f8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[488] = 0xffff;
    *(v256_u *)&local_4f8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[552] = 0xffff;
    *(v256_u *)&local_4f8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[616] = 0xffff;
    *(v256_u *)&local_4f8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[680] = 0xffff;
    *(v256_u *)&local_4f8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[744] = 0xffff;
    *(v256_u *)&local_4f8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[808] = 0xffff;
    *(v256_u *)&local_4f8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[872] = 0xffff;
    *(v256_u *)&local_4f8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[936] = 0xffff;
    *(v256_u *)&local_4f8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4f8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4f8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_4f8[1000] = 0xffff;
    if ((uint32_t)v39 == 0) {
        v42 = 0x4528c000;
        v43 = 2700.0f;
        v44 = 0x4528c000;
    } else {
        v45 = v27 - 1;
        *(uint32_u *)&local_5b8[84] = v9;
        *(ptr_u *)&local_5b8[88] = (void *)a3 + 368;
        *(uint64_u *)&local_548[16] = (uint32_t)v39;
        *(uint64_u *)&local_548[24] = v45;
        v46 = 0;
        v47 = 0x4528c000;
        v42 = 0x4528c000;
        v48 = (uint64_t)local_4f8;
        for (;;) {
            v49 = a3->f0x328_32;
            v50 = (uint64_t)v49 & 0x1ffff;
            if (v50 != 0x1ffff) {
                v51 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v49 >> 17) & 0x1f) << 3));
                if (v51 == NULL) {
                    local_528 = *(uint128_t *)*(uint64_u *)&local_5b8[88];
                } else {
                    v52 = *(uint32_u *)(v51->f0x28_64 + (v50 << 2));
                    if (((v52 >> 17) & 0x3ff) != v49 >> 22) {
                        local_528 = *(uint128_t *)*(uint64_u *)&local_5b8[88];
                    } else {
                        v53 = v51->f0x30_32;
                        if ((v52 & v53) != v53) {
                            local_528 = *(uint128_t *)*(uint64_u *)&local_5b8[88];
                        } else if (v51->f0x0_64 == 0) {
                            local_528 = *(uint128_t *)*(uint64_u *)&local_5b8[88];
                        } else {
                            local_508 = *(uint128_t *)*(uint64_u *)&local_5b8[88];
                            sub_141b40fc0(v49, a3->f0x330_64, &local_528, &local_508);
                        }
                    }
                }
            } else {
                local_528 = *(uint128_t *)*(uint64_u *)&local_5b8[88];
            }
            v54 = (float)(int32_t)v46;
            v55 = v10 + 1.0f + v22 + v23->f0x28_f32;
            v56 = (uint128_t)as_u32((v54 + v54) * v1->f0x168_f32);
            v57 = v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), local_528, v26);
            v58 = VCALL(v23, 5)(v23);
            if (v46 != *(uint64_u *)&local_548[24]) {
                v20 = 0;
            } else {
                v20 = (v20 & 0xffffffffffffff00) | (uint8_t)(v45 > v1->f0x188_32 - 1);
            }
            *(uint64_u *)local_548 = v57;
            local_518 = v_shuffle32x4(v57, insert128(0x3dcccccd, as_u32(0.1f + as_f32((uint32_t)v_shuffle64x2(v57, v57, 1, 2))), 0, 32), 0, 1, 4, 3);
            *(float_u *)&local_548[8] = v55 + as_f32((uint32_t)v58);
            *(uint32_u *)&local_548[12] = v_shuffle32x4(v57, v57, 3, 3, 7, 7);
            v39 = sub_141c1fff0(a1, &local_518, local_548, v41, local_5b8 + (v46 << 9) + 192, 8, 2, 0);
            if ((uint32_t)v39 != 0) {
                *(ptr_u *)&local_5b8[72] = a1;
                if ((uint8_t)v20 == 0) {
                    v59 = 0;
                    for (;;) {
                        v60 = v48 + v59;
                        v61 = v60 + 32;
                        v62 = *(uint32_u *)v61;
                        v39 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v63 = (void *)(v39 + ((uint32_t)(uint16_t)v62 << 4));
                        if (*(uint16_u *)(v63 + 8) != (uint16_t)(v62 >> 16)) goto continue_b37;
                        if (*(uint64_u *)v63 == 0) {
                            v39 = (uint64_t)v63;
                            goto continue_b37;
                        }
                        v39 = sub_145912560(v62);
                        if ((uint8_t)v39 == 0) {
                            v39 = sub_141c22960(v60, 1);
                            if ((uint8_t)v39 != 0) {
                                a1 = *(ptr_u *)&local_5b8[72];
                                goto continue_b37;
                            }
                            v39 = *(uint64_u *)&local_5b8[72];
                            if ((*(uint8_t *)(v39 + 7520) & 0x10) == 0) {
                                v47 = insert128(v47, as_u32(f32_min_x86(as_f32((uint32_t)v47), *(float_u *)(v60 + 8))), 0, 32);
                                a1 = *(ptr_u *)&local_5b8[72];
                                goto continue_b37;
                            }
                            v39 = sub_14540d1f0(*(uint32_u *)v61);
                            if (v39 == 0) {
                                v47 = insert128(v47, as_u32(f32_min_x86(as_f32((uint32_t)v47), *(float_u *)(v60 + 8))), 0, 32);
                            } else {
                                if (*(uint8_t *)(v39 + 48) == 3) {
                                    a1 = *(ptr_u *)&local_5b8[72];
                                    goto continue_b37;
                                }
                                v47 = insert128(v47, as_u32(f32_min_x86(as_f32((uint32_t)v47), *(float_u *)(v60 + 8))), 0, 32);
                            }
                        }
                        a1 = *(ptr_u *)&local_5b8[72];
                    continue_b37:
                        v20 = v59 + 64;
                        if (v59 != 448) {
                            v59 = v20;
                        } else {
                            break;
                        }
                    }
                } else {
                    v64 = 0;
                    for (;;) {
                        v65 = v48 + v64;
                        v66 = v65 + 32;
                        v67 = *(uint32_u *)v66;
                        v39 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        v68 = (void *)(v39 + ((uint32_t)(uint16_t)v67 << 4));
                        if (*(uint16_u *)(v68 + 8) != (uint16_t)(v67 >> 16)) goto continue_b26;
                        if (*(uint64_u *)v68 == 0) {
                            v39 = (uint64_t)v68;
                            goto continue_b26;
                        }
                        v39 = sub_145912560(v67);
                        if ((uint8_t)v39 != 0) {
                            a1 = *(ptr_u *)&local_5b8[72];
                        } else {
                            v39 = sub_141c22960(v65, 1);
                            if ((uint8_t)v39 != 0) {
                                a1 = *(ptr_u *)&local_5b8[72];
                            } else {
                                v39 = *(uint64_u *)&local_5b8[72];
                                if ((*(uint8_t *)(v39 + 7520) & 0x10) != 0) {
                                    v39 = sub_14540d1f0(*(uint32_u *)v66);
                                    if (v39 != 0 && *(uint8_t *)(v39 + 48) == 3) {
                                        a1 = *(ptr_u *)&local_5b8[72];
                                        goto continue_b26;
                                    }
                                }
                                v69 = *(float_u *)(v65 + 8);
                                if (!(v69 >= as_f32((uint32_t)v47))) {
                                    a1 = *(ptr_u *)&local_5b8[72];
                                    if (as_f32((uint32_t)v42) > v69) {
                                        v42 = (uint128_t)as_u32(v69);
                                    }
                                } else {
                                    a1 = *(ptr_u *)&local_5b8[72];
                                }
                            }
                        }
                    continue_b26:
                        v20 = v64 + 64;
                        if (v64 != 448) {
                            v64 = v20;
                        } else {
                            break;
                        }
                    }
                }
            }
            v46 = v46 + 1;
            if (v46 == *(uint64_u *)&local_548[16]) break;
            v48 = v48 + 512;
        }
        v70 = *(uint32_u *)&local_5b8[84];
        if (f32_lessgreater(as_f32((uint32_t)v47), 2700.0f) || f32_unordered(as_f32((uint32_t)v47), 2700.0f)) {
            v71 = as_f32((uint32_t)v47) - v22;
            v72 = insert128(v47, as_u32(v71), 0, 32);
            v73 = v23->f0xc_8 - 1;
            v39 = (v39 & 0xffffffffffffff00) | v73;
            if (v73 < 2) {
                v44 = insert128(v47, as_u32(v71 + 0.1f), 0, 32);
            } else {
                v44 = v72;
            }
            if (v70 != 0) {
                v43 = as_f32((uint32_t)v47);
            } else {
                v43 = as_f32((uint32_t)v47);
                v44 = v72;
            }
        } else {
            v43 = 2700.0f;
            v44 = 0x4528c000;
        }
    }
    sub_145912500(a3, v44);
    sub_145912530(a3, insert128(v42, as_u32(f32_min_x86(as_f32((uint32_t)v42), v43) - v22), 0, 32));
    return v39;
}

uint128_t sub_145912500(struct s_145912500_0 *a1, uint128_t a2)
{
    uint128_t v1;

    v1 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -100.0f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), insert128(0x42c80000, as_u32(f32_min_x86(100.0f, as_f32((uint32_t)a2))), 0, 32));
    a1->f0x2e4_32 = v1;
    return v1;
}

uint128_t sub_145912530(struct s_145912530_0 *a1, uint128_t a2)
{
    uint128_t v1;

    v1 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -100.0f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), insert128(0x42c80000, as_u32(f32_min_x86(100.0f, as_f32((uint32_t)a2))), 0, 32));
    a1->f0x2f0_32 = v1;
    return v1;
}

int8_t sub_145912560(uint32_t a1)
{
    uint64_t v1, v3;
    struct s_145912560_33 *v2;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        return 0;
    }
    if (*(uint64_u *)v1 == 0) {
        return 0;
    }
    v2 = (struct s_145912560_33 *)sub_140aaaec0(a1);
    if (v2 != NULL && v2->f0x30_8 == 3) {
        v3 = sub_144e23920(v2->f0x9c_32);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    return 0;
}
