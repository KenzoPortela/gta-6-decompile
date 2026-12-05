#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14201f5b0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140049600.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400fac80.h"
#include "unsorted/1402769a0.h"
#include "unsorted/140291a00.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/1408734d0.h"
#include "unsorted/140b6fda0.h"
#include "unsorted/1417184c0.h"
#include "unsorted/141b2e3d0.h"
#include "unsorted/1431a73b0.h"
#include "unsorted/1431a77a0.h"
#include "unsorted/1431a77d0.h"
#include "unsorted/1431a7810.h"
#include "unsorted/1431a7850.h"
#include "unsorted/1433f9860.h"
#include "unsorted/144787580.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144ee2e60.h"
#include "unsorted/144f99290.h"
#include "unsorted/144fe4690.h"
#include "unsorted/144fe4850.h"
#include "unsorted/144ffa950.h"
#include "unsorted/145145d00.h"
#include "unsorted/145299ca0.h"
#include "unsorted/145305f90.h"
#include "unsorted/145306040.h"

void class_146401c40::vf7(uint32_t a2)
{
    uint64_t r13;
    uint64_t v1, v2, v9, v10, v18, v19, v21, v26, v30, v34, v40, v42, v51, v68, v78;
    float v3, v7, v15, v55, v58, v79;
    uint32_t v4, v8, v31, v41, v44, v47, v52, v53, v54, v72, v73, v74, v75, v76, v83;
    uint8_t v5, v6, v11, v12, v13, v14, v16, v22, v23, v24, v25, v28, v29, v60, v62, v63, v77;
    struct s_14201f5b0_32 *v17, *v48;
    int8_t v20;
    void *v27, *v64, *v65, *v67;
    struct s_14201f5b0_42 *v32;
    int32_t v33;
    struct s_144d9e2f0_0 *v35;
    uint128_t v36, v39, v59, v80;
    struct s_14201f5b0_39 *v37;
    struct s_144d9e2f0_0 *v38;
    struct s_14201f5b0_34 *v43;
    struct s_14201f5b0_48 *v45;
    struct s_14201f5b0_43 *v46;
    struct s_14201f5b0_44 *v49;
    struct s_14201f5b0_45 *v50;
    struct s_14201f5b0_47 *v56;
    struct s_145305f90_0 *v57;
    struct s_14201f5b0_56 *v61;
    bool v66, v71;
    struct s_14201f5b0_63 *v69;
    struct s_144787580_0 *v70;
    struct s_144e4df70_0 *v81;
    struct s_14201f5b0_64 *v82;
    uint8_t local_188[176];
    uint8_t local_d8[68];

    v1 = a2;
    v2 = sub_1408734d0((uint8_t)a2);
    v3 = this->f0x11c_f32;
    *(uint32_u *)&local_188[100] = a2;
    v4 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
    v5 = this->f0x13c_8;
    v6 = f32_lessgreater(v3, 0.0f) | f32_unordered(v3, 0.0f) | v5;
    if ((uint8_t)v2 == 0) {
        v7 = this->f0x24c_f32;
        v8 = (r13 & 0xffffffffffffff00) | (((v4 & this->f0x279_8) != 0) | (f32_lessgreater(v7, 0.0f) | f32_unordered(v7, 0.0f) | this->f0x26c_8));
        v9 = (v1 & 0xffffffffffffff00) | (v6 | ((v4 & this->f0x149_8) != 0));
        v10 = 0;
    } else {
        if (v6 != 0 || (v4 & this->f0x149_8) != 0) {
            v11 = this->f0xe4_32;
            if ((v11 & 0x40) != 0) {
                v12 = 1;
                v9 = (v1 & 0xffffffffffffff00) | 1;
            } else {
                v13 = v5 ^ 1;
                if ((((v11 & 0x20) == 0) | v13) != 0) {
                    v9 = (v1 & 0xffffffffffffff00) | 1;
                    v12 = 0;
                } else {
                    v12 = 1;
                    v9 = (v1 & 0xffffffffffffff00) | 1;
                }
            }
        } else {
            v9 = 0;
            v12 = 0;
        }
        v14 = this->f0x26c_8;
        if (v14 == 0) {
            v15 = this->f0x24c_f32;
            if (!f32_lessgreater(v15, 0.0f) && !f32_unordered(v15, 0.0f) && (v4 & this->f0x279_8) == 0) {
                if (v12 == 0) {
                    v8 = 0;
                    v10 = 0;
                    goto L_b13;
                }
                v8 = 0;
                v10 = sub_145146ef0(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), 0x540c5a2f, 0, 1);
                goto L_b13;
            }
        }
        v8 = (r13 & 0xffffffffffffff00) | 1;
        v16 = this->f0x214_32;
        if ((v16 & 0x40) != 0) {
            v10 = sub_145146ef0(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), 0x540c5a2f, 0, 1);
        } else if ((((v16 >> 5) & v14) | v12) == 0) {
            v10 = 0;
        } else {
            v10 = sub_145146ef0(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), 0x540c5a2f, 0, 1);
        }
    }
L_b13:
    v17 = (struct s_14201f5b0_32 *)this->f0x8_64;
    v18 = sub_144ee2e60(v17, 1);
    v19 = sub_14529a9c0(v17->f0x5b4_32, 1);
    v20 = v17->f0x64c_8;
    *(uint8_t *)&local_188[59] = v18;
    if (v20 < 0) {
        v21 = (uint32_t)v19;
        if ((uint8_t)sub_145146220(((struct s_1400c9040_32 *)(v17->f0xa0_64)), 0) != 0) {
            v22 = *(uint8_t *)&local_188[59];
            v23 = (uint8_t)v21 & v22;
        } else {
            v23 = 1;
        }
    } else {
        v24 = v18;
        v23 = (uint8_t)v19 & v24;
    }
    v25 = ~(uint8_t)v4;
    if ((uint8_t)v2 != 0) {
        *(uint64_u *)&local_188[104] = v10;
        v26 = 0;
        v27 = ((char *)((void *)this)) + 32;
        v28 = 1;
        v29 = 0;
        for (;;) {
            if (((uint8_t)v9 & 1) == 0) goto continue_b21;
            *(ptr_u *)&local_188[128] = v27;
            *(uint8_t *)&local_188[47] = v23;
            v30 = v26 * 304 + (uint64_t)v27;
            v31 = *(uint32_u *)(v30 + 196);
            *(uint64_u *)&local_188[48] = v30;
            *(uint32_u *)&local_188[60] = v31;
            if (((uint8_t)v31 & 0x40) != 0) {
                if (*(uint64_u *)&local_188[104] != 0) {
                    if ((uint8_t)sub_14171b0b0(((struct s_1400525e0_35 *)(*(uint64_u *)&local_188[104]))) == 0) {
                        if ((v28 & (uint8_t)sub_1431a77a0(((struct s_1400525e0_35 *)(*(uint64_u *)&local_188[104])))) == 0) {
                            if (((uint8_t)sub_1431a73b0(((struct s_1400525e0_35 *)(*(uint64_u *)&local_188[104]))) & v29) != 1) goto L_14201f978;
                        }
                        v32 = ((struct s_14201f5b0_34 *)(*(ptr_u *)&local_188[48]));
                        v32->f0x114_8 = 0;
                        v32->f0x108_32 = 0;
                        *(uint32_u *)&local_188[64] = 0;
                        goto L_b61;
                    }
                }
            L_14201f978:
                *(uint32_u *)&local_d8[64] = 0;
                sub_1433f9860(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), (v28 & 1) != 0 ? (uint32_t)0x2dfcee5f : 0x806e4e51, ((struct s_142a7faf0_32 *)(local_d8)));
                v33 = *(uint32_u *)&local_d8[64];
                if (v33 == 0) {
                    v9 = v33;
                    *(uint32_u *)&local_188[64] = 0;
                } else {
                    *(uint32_u *)&local_188[64] = 0;
                    v34 = (int64_t)v33 << 3;
                    for (;;) {
                        v35 = ((struct s_1400525e0_35 *)(*(ptr_u *)(local_188 + v34 + 168)));
                        *(ptr_u *)&local_188[80] = v35;
                        if ((uint8_t)sub_1431a77d0(v35) == 0) {
                            ((void (*)(FD_ANYARGS))sub_1431a7810)(*(uint64_u *)&local_188[80],   &v36);
                            if (as_f32((uint32_t)v36) >= 0.0f) {
                                *(uint32_u *)(*(uint64_u *)&local_188[48] + 256) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v36)), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / as_f32((uint32_t)v36), 1000.0f)), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000));
                            }
                        } else {
                            v37 = ((struct s_14201f5b0_34 *)(*(ptr_u *)&local_188[48]));
                            v38 = ((struct s_1400525e0_35 *)(*(ptr_u *)&local_188[80]));
                            v37->f0x114_8 = 0;
                            v37->f0x108_32 = 0;
                            ((void (*)(FD_ANYARGS))sub_1431a7810)(v38,   &v39);
                            if (as_f32((uint32_t)v39) >= 0.0f) {
                                *(uint32_u *)(*(uint64_u *)&local_188[48] + 260) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v39)), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / as_f32((uint32_t)v39), 1000.0f)), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000));
                            }
                            v40 = sub_1431a7850(((struct s_1400525e0_35 *)(*(uint64_u *)&local_188[80])));
                            v41 = *(uint32_u *)&local_188[64];
                            *(uint32_u *)&local_188[64] = ((uint64_t)v41 & 0xffffffffffffff00) | ((uint8_t)v41 | (uint8_t)v40);
                        }
                        v9 = v34 - 8;
                        if (v34 != 8) {
                            v34 = v9;
                        } else {
                            break;
                        }
                    }
                }
            } else if ((*(uint8_t *)&local_188[60] & 0x20) == 0) {
                *(uint32_u *)&local_188[64] = 0;
            } else if (*(uint8_t *)(*(uint64_u *)&local_188[48] + 284) != 1) {
                *(uint32_u *)&local_188[64] = 0;
            } else {
                v42 = *(uint64_u *)&local_188[104];
                v43 = ((struct s_14201f5b0_34 *)(*(ptr_u *)&local_188[48]));
                v43->f0x114_8 = 0;
                v43->f0x108_32 = 0;
                if (v42 == 0) {
                    *(uint32_u *)&local_188[64] = 0;
                } else if ((uint8_t)sub_14171b0b0(((struct s_1400525e0_35 *)(*(uint64_u *)&local_188[104]))) == 0) {
                    *(uint32_u *)&local_188[64] = 0;
                } else {
                    if ((v28 & (uint8_t)sub_1431a77a0(((struct s_1400525e0_35 *)(*(uint64_u *)&local_188[104])))) == 0) {
                        if (((uint8_t)sub_1431a73b0(((struct s_1400525e0_35 *)(*(uint64_u *)&local_188[104]))) & v29) != 1) {
                            *(uint32_u *)&local_188[64] = 0;
                            goto L_b61;
                        }
                    }
                    v44 = *(uint32_u *)(*(uint64_u *)&local_188[48] + 268);
                    if (v44 == 0) {
                        *(uint32_u *)(*(uint64_u *)&local_188[48] + 264) = 1;
                        *(uint32_u *)&local_188[64] = 0;
                    } else if (v44 != 1 || *(float_u *)(*(uint64_u *)&local_188[48] + 272) > 0.0f) {
                        *(uint8_t *)(*(uint64_u *)&local_188[48] + 276) = 1;
                        *(uint32_u *)(*(uint64_u *)&local_188[48] + 264) = 1;
                        *(uint32_u *)&local_188[64] = 0;
                    } else {
                        *(uint32_u *)(*(uint64_u *)&local_188[48] + 264) = 1;
                        *(uint32_u *)&local_188[64] = 0;
                    }
                }
            }
        L_b61:
            if (*(uint8_t *)&local_188[47] == 0) {
                if (*(uint8_t *)&local_188[59] != 0) {
                    v45 = ((struct s_14201f5b0_34 *)(*(ptr_u *)&local_188[48]));
                    v45->f0x114_8 = 0;
                    v45->f0x108_32 = 0;
                }
            } else {
                v46 = ((struct s_14201f5b0_43 *)(*(ptr_u *)&local_188[48]));
                v46->f0x114_8 = 0;
                v46->f0x108_32 = 0;
                v46->f0xfc_32 = 0;
            }
            v47 = 4 - ((uint32_t)v28 & 1);
            v48 = (struct s_14201f5b0_32 *)this->f0x8_64;
            if (lshr32(v48->f0x5c4_32, v47) & 1 && *(float_u *)(((char *)((void *)v48)) + ((uint64_t)v47 << 2) + 1480) >= 0.999999f) {
                v49 = ((struct s_14201f5b0_34 *)(*(ptr_u *)&local_188[48]));
                v49->f0x114_8 = 0;
                v49->f0x108_32 = 0;
            }
            v50 = ((struct s_1402c8430_33 *)(*(ptr_u *)&local_188[48]));
            v51 = (uint64_t)v50 + 224;
            v52 = v50->f0x108_32;
            *(uint64_u *)&local_188[80] = v51;
            if (v52 == 0) {
                v53 = *(uint32_u *)&local_188[60];
                v54 = (v53 >> 11) & 1;
                *(uint32_u *)&local_188[76] = ((uint64_t)v54 & 0xffffffffffffff00) | ((uint8_t)v54 | *(uint8_t *)&local_188[64]);
                *(uint32_u *)&local_188[96] = (v53 >> 18) & 1;
            } else {
                if (v52 == 1) {
                    v55 = *(float_u *)(*(uint64_u *)&local_188[48] + 172);
                    if (v55 > -1.0f) {
                        v56 = ((struct s_140291a00_51 *)(*(ptr_u *)&local_188[48]));
                        *(uint32_u *)&local_188[96] = 0;
                        *(uint32_u *)&local_188[76] = 0;
                        v56->f0xf8_32 = 0;
                        v56->f0xfc_32 = (uint32_t)~(int32_t)-(int32_t)(v55 < 0.0f) & as_u32(f32_min_x86(1.0f, v55));
                        goto L_b74;
                    }
                }
                *(uint32_u *)&local_188[96] = 0;
                *(uint32_u *)&local_188[76] = 0;
            }
            v57 = ((struct s_140b70680_0 *)(*(ptr_u *)&local_188[80]));
            *(uint32_u *)(*(uint64_u *)&local_188[48] + 248) = v48->f0x68_32;
            sub_145305f90(v57);
            v51 = __clobbered_rdx;
        L_b74:
            if ((*(uint32_u *)&local_188[60] >> 17) & 1 && *(uint8_t *)(*(uint64_u *)&local_188[48] + 276) == 0) {
                *(uint32_u *)(*(uint64_u *)&local_188[48] + 264) = 0;
            }
            v58 = *(float_u *)(*(uint64_u *)&local_188[48] + 252);
            if (v58 != 1.0f && v58 != 0.0f) {
                if (*(uint8_t *)(*(uint64_u *)&local_188[48] + 240) != 0) {
                    v59 = sub_1400fac80(((void *)(*(uint64_u *)&local_188[80])), v58);
                    v51 = __clobbered_rdx;
                } else if (*(uint8_t *)(*(uint64_u *)&local_188[48] + 241) != 1) {
                    v59 = (uint128_t)as_u32(v58);
                } else {
                    v59 = sub_1400fac80(((void *)(*(uint64_u *)&local_188[80])), v58);
                    v51 = __clobbered_rdx;
                }
            } else {
                v59 = (uint128_t)as_u32(v58);
            }
            v60 = as_f32((uint32_t)v59) > 0.0f;
            if (!(*(float_u *)(*(uint64_u *)&local_188[48] + 156) > 0.0f)) {
                *(uint32_u *)&local_188[92] = 0;
            } else {
                v61 = ((struct s_14004af20_35 *)(*(ptr_u *)&local_188[48]));
                *(uint32_u *)&local_188[92] = ((uint64_t)v61 & 0xffffffffffffff00) | (uint8_t)(v61->f0xa0_f32 > 0.0f);
            }
            if (*(uint8_t *)(*(uint64_u *)&local_188[48] + 296) != 1) {
                v62 = v60;
            } else {
                v62 = (*(uint64_u *)(*(uint64_u *)&local_188[48] + 288) != 0) & v60;
            }
            if ((uint8_t)((v4 & *(uint8_t *)(*(uint64_u *)&local_188[48] + 297)) != 0) == v62) {
                if (v62 == 0) {
                    v27 = *(ptr_u *)&local_188[128];
                    v23 = *(uint8_t *)&local_188[47];
                    goto continue_b21;
                }
            } else {
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(sub_145306040(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), (uint8_t)*(uint32_u *)&local_188[100]))), (v28 & 1) != 0 ? (uint32_t)0xdf7176ea : 0x7560575f, v62);
                v63 = *(uint8_t *)(*(uint64_u *)&local_188[48] + 297);
                if (v62 == 0) {
                    *(uint8_t *)(*(uint64_u *)&local_188[48] + 297) = v63 & v25;
                    v27 = *(ptr_u *)&local_188[128];
                    v23 = *(uint8_t *)&local_188[47];
                    goto continue_b21;
                }
                *(uint8_t *)(*(uint64_u *)&local_188[48] + 297) = v63 | (uint8_t)v4;
            }
            if ((*(uint8_t *)&local_188[60] & 2) != 0) {
                v64 = (void *)&g_146401cb0;
                *(uint32_u *)&local_188[72] = *(uint32_u *)(((char *)(v64)) + (v26 << 2));
            } else if ((*(uint8_t *)&local_188[60] & 4) != 0) {
                v65 = (void *)&g_146401cb8;
                *(uint32_u *)&local_188[72] = *(uint32_u *)(((char *)(v65)) + (v26 << 2));
            } else {
                v66 = (*(uint32_u *)&local_188[60] >> 12) & 1;
                *(uint32_u *)&local_188[72] = 0;
                if (v66) {
                    v67 = (void *)&g_146401cc0;
                    *(uint32_u *)&local_188[72] = *(uint32_u *)(((char *)(v67)) + (v26 << 2));
                }
            }
            *(uint64_u *)&local_188[64] = ((uint64_u)(sub_145306040(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), (uint8_t)*(uint32_u *)&local_188[100])));
            if ((v29 & 1) == 0) {
                v68 = 0xbed3a9f3;
            } else {
                sub_144ffb0b0(((struct s_14003bdc0_0 *)(*(uint64_u *)&local_188[64])), 0x425fad72, (*(uint32_u *)&local_188[60] & 0x4000080) != 0);
                v68 = 0x6ca61fae;
            }
            v69 = ((struct s_14201f5b0_63 *)(*(ptr_u *)&local_188[48]));
            v70 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_188[64]));
            sub_144fe4690(v70, v68, ((char *)((void *)v69)) + 48);
            v71 = (v28 & 1) != 0;
            *(uint32_u *)&local_188[136] = v71 ? (uint32_t)0x16f46464 : 0x11149236;
            *(uint32_u *)&local_188[140] = v71 ? (uint32_t)0x20de0258 : 0x3093f02e;
            *(uint32_u *)&local_188[144] = v71 ? (uint32_t)0xac77b87c : 0x394d3593;
            *(uint32_u *)&local_188[148] = v71 ? (uint32_t)0xa61db481 : 0x6669f4e9;
            *(uint32_u *)&local_188[152] = v71 ? (uint32_t)0x4e7d582b : 0x90ee5962;
            *(uint32_u *)&local_188[156] = v71 ? (uint32_t)0xd38fc24c : 0xdc05e60b;
            *(uint32_u *)&local_188[160] = v71 ? (uint32_t)0x3afc824d : 0x73752e8f;
            *(uint32_u *)&local_188[164] = v71 ? (uint32_t)0xced1b812 : 0xb73845f3;
            *(uint32_u *)&local_188[168] = v71 ? (uint32_t)0x121b641 : 0x3110d526;
            *(uint32_u *)&local_188[172] = v71 ? (uint32_t)0xf631e766 : 0x3fade9c3;
            *(uint32_u *)&local_188[112] = v71 ? (uint32_t)0xff4cd9b8 : 0xbdb84716;
            *(uint32_u *)&local_188[116] = v71 ? (uint32_t)0x7b5c0caa : 0x53b61621;
            *(uint32_u *)&local_188[120] = v71 ? (uint32_t)0xcbba8fff : 0x5c79fa49;
            *(uint32_u *)&local_188[124] = v71 ? (uint32_t)0xebcedab3 : 0x832b972;
            sub_144fe4690(v70, v71 ? (uint32_t)0xfc59c315 : 0x2e925c94, ((char *)((void *)v69)) + 64);
            v72 = *(uint32_u *)&local_188[136];
            *(uint128_t *)local_d8 = *(uint128_t *)(((char *)((void *)v69)) + 32);
            sub_144fe4690(v70, v72, local_d8);
            sub_144fe4850(v70, *(uint32_u *)&local_188[140], ((char *)((void *)v69)) + 80);
            sub_144fe4850(v70, *(uint32_u *)&local_188[144], ((char *)((void *)v69)) + 96);
            sub_144fe4850(v70, *(uint32_u *)&local_188[148], ((char *)((void *)v69)) + 112);
            v73 = *(uint32_u *)&local_188[152];
            *(uint128_t *)local_d8 = *(uint128_t *)(((char *)((void *)v69)) + 16);
            sub_144fe4850(v70, v73, local_d8);
            sub_144e4e150(v70, v71 ? (uint32_t)0xf167ea39 : 0xba22c75e, v69->f0x90_64 == 0);
            v74 = *(uint32_u *)&local_188[60];
            sub_144e4e150(v70, *(uint32_u *)&local_188[156], (v74 & 0x280) != 512);
            v75 = movemask32x4(v_sgt32x4(v_shuffle32x4((uint128_t)v74, (uint128_t)v74, 0, 0, 0, 0) & u128(0x18000000010, 0x800008000), 0));
            sub_141b2fb80(v70, *(uint32_u *)&local_188[160], v69->f0x98_32);
            sub_141b2fb80(v70, *(uint32_u *)&local_188[164], *(uint32_u *)&local_188[72]);
            v76 = *(uint32_u *)&local_188[168];
            v77 = ((uint8_t)v75 & 4) >> 2;
            *(uint8_t *)&local_188[72] = ((uint8_t)v75 & 2) >> 1;
            sub_144e4e150(v70, v76, (uint8_t)v75 >> 3);
            sub_144e4e150(v70, *(uint32_u *)&local_188[172], v77);
            sub_144e4e150(v70, *(uint32_u *)&local_188[112], *(uint8_t *)&local_188[72]);
            sub_144e4e150(v70, *(uint32_u *)&local_188[116], (uint8_t)*(uint32_u *)&local_188[76] & 1);
            sub_144e4e150(v70, *(uint32_u *)&local_188[120], (uint8_t)v75 & 1);
            v78 = ((*(uint32_u *)&local_188[60] >> 25) & 4) + ((uint64_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(*(uint64_u *)&local_188[48] + 128))) & 7) != 0) << 3) + 1;
            sub_144f99290(v70, *(uint32_u *)&local_188[124], v78);
            if (*(uint8_t *)&local_188[92] == 0) {
                v79 = *(float_u *)(*(uint64_u *)&local_188[48] + 252);
                if (v79 != 1.0f) {
                    if (v79 != 0.0f) {
                        if (*(uint8_t *)(*(uint64_u *)&local_188[48] + 240) != 0) {
                            v80 = sub_1400fac80(((void *)(*(uint64_u *)&local_188[80])), v79);
                        } else if (*(uint8_t *)(*(uint64_u *)&local_188[48] + 241) != 1) {
                            v80 = (uint128_t)as_u32(v79);
                        } else {
                            v80 = sub_1400fac80(((void *)(*(uint64_u *)&local_188[80])), v79);
                        }
                    } else {
                        v80 = (uint128_t)as_u32(v79);
                    }
                } else {
                    v80 = (uint128_t)as_u32(v79);
                }
            } else {
                v80 = 0x3f800000;
            }
            v81 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_188[64]));
            *(uint32_u *)&local_188[112] = v71 ? (uint32_t)0xdeecd6bc : 0xb86bbef5;
            *(uint32_u *)&local_188[116] = v71 ? (uint32_t)0xeea5bbc9 : 0x895715ca;
            *(uint32_u *)&local_188[120] = v71 ? (uint32_t)0x2ac4fecf : 0x62460f84;
            *(uint32_u *)&local_188[124] = v71 ? (uint32_t)0xd15b2f1d : 0x50aec4a7;
            *(uint32_u *)&local_188[72] = v71 ? (uint32_t)0x74710a54 : 0xe1953c7e;
            *(uint32_u *)&local_188[92] = v71 ? (uint32_t)0xa378633c : 0x9366a904;
            *(uint32_u *)&local_188[76] = v71 ? (uint32_t)0x8c115013 : 0xef4447b9;
            *(uint32_u *)&local_188[80] = v71 ? (uint32_t)0xa655780e : 0x629884e2;
            sub_144e4df00(v81, v71 ? (uint32_t)0xaf22c9e8 : 0xbad478db, v80);
            v82 = ((struct s_14201f5b0_64 *)(*(ptr_u *)&local_188[48]));
            sub_144e4df00(v81, *(uint32_u *)&local_188[112], insert128(0x3f800000, as_u32(1.0f / v82->f0x100_f32), 0, 32));
            sub_144e4df00(v81, *(uint32_u *)&local_188[116], insert128(0x3f800000, as_u32(1.0f / v82->f0x104_f32), 0, 32));
            sub_144e4df00(v81, *(uint32_u *)&local_188[120], v82->f0x9c_32);
            sub_144e4df00(v81, v71 ? (uint32_t)0x2cefcf1b : 0x5965be04, v82->f0xa0_32);
            v83 = *(uint32_u *)&local_188[60];
            sub_144e4e150(v81, *(uint32_u *)&local_188[124], (uint8_t)((v83 >> 19) & 1));
            sub_144e4e150(v81, *(uint32_u *)&local_188[72], (uint8_t)((v83 >> 21) & 1));
            sub_144e4df00(v81, *(uint32_u *)&local_188[92], v82->f0xb0_32);
            sub_144e4e150(v81, *(uint32_u *)&local_188[76], (uint8_t)*(uint32_u *)&local_188[96]);
            sub_144e4e150(v81, *(uint32_u *)&local_188[80], (uint8_t)((v83 >> 23) & 1));
            v29 = 23;
            v27 = *(ptr_u *)&local_188[128];
            v23 = *(uint8_t *)&local_188[47];
        continue_b21:
            if ((v28 & 1) == 0) {
                return;
            }
            v9 = v8;
            v26 = 1;
            v28 = 0;
            v29 = 1;
        }
    }
    if ((v4 & this->f0x149_8) != 0) {
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(sub_145306040(((void *)(v17->f0x8_64)), (uint8_t)*(uint32_u *)&local_188[100]))), 0xdf7176ea, 0);
        this->f0x149_8 = this->f0x149_8 & v25;
    }
    if ((v4 & this->f0x279_8) != 0) {
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(sub_145306040(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), (uint8_t)*(uint32_u *)&local_188[100]))), 0x7560575f, 0);
        this->f0x279_8 = this->f0x279_8 & v25;
    }
    return;
}
