#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145453ab0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14011e0a0.h"
#include "unsorted/140162d80.h"
#include "unsorted/14021f800.h"
#include "unsorted/14027a040.h"
#include "unsorted/14030b630.h"
#include "unsorted/140a5dae0.h"
#include "unsorted/140a5db50.h"
#include "unsorted/140a5e2e0.h"
#include "unsorted/140a5e4e0.h"
#include "unsorted/140d571d0.h"
#include "unsorted/1413fff60.h"
#include "unsorted/141533320.h"
#include "unsorted/14376c5f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e7df20.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/145125140.h"
#include "unsorted/145171e80.h"
#include "unsorted/145290580.h"
#include "unsorted/1453df200.h"
#include "unsorted/145501700.h"
#include "unsorted/145ebaf90.h"

struct s_145453ab0_16 *sub_145453ab0(uint32_t a1, struct s_140a5dae0_1 *a2, uint32_t a3)
{
    struct s_145453ab0_16 *v1;
    struct s_140a5db50_2 *v2;
    uint64_t v3;
    uint64_t local_20;

    v1 = (struct s_145453ab0_16 *)sub_140a5dae0(a1, a2, &local_20);
    if (v1 == NULL) {
        return v1;
    }
    v2 = (struct s_140a5db50_2 *)local_20;
    v3 = *(uint64_u *)(v1->f0x0_64 + 48);
    if (v3 != (uint64_t)class_14633e180__vf6_off1) {
        if (v3 != (uint64_t)class_1462e3fe0__vf6) {
            ((fn_t)v3)(v1, a2, v2, a3, 0);
        } else {
            class_1462e3fe0__vf6((struct class_1462e3fe0 *)v1, ((struct s_140a5db50_1 *)(a2)), v2, a3, 0);
        }
    } else {
        class_14633e180__vf6_off1((struct class_1462e6510 *)v1, ((struct s_140a5db50_1 *)(a2)), v2, a3, 0);
    }
    return v1;
}

void class_1462e3fe0__vf6(struct class_1462e3fe0 *self, struct s_145453b50_1 *a2, struct s_140a5dde0_2 *a3, uint32_t a4, uint64_t a5)
{
    uint8_t v1;
    uint16_t v2;

    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)self))->vf6(a2, a3, a4, a5);
    sub_145453bc0(((struct s_1400016d0_33 *)(self)));
    v1 = a2->f0x7e_8;
    if (v1 != 5 && v1 != 0) {
        self->f0x9a_16 = 5;
    }
    v2 = self->f0x96_16;
    if ((v2 & 0x70) == 48) {
        self->f0x9a_16 = 9;
    }
    if ((uint16_t)((uint32_t)v2 & 0x7f) == 65) {
        self->f0x32_8 = self->f0x32_8 | 1;
    }
    return;
}

void sub_145453bc0(struct s_145453bc0_0 *a1)
{
    struct s_144e7df20_0 *v1;
    struct s_145453bc0_32 *v2;
    void *v3, *v16, *v26, *v27, *v53, *v73, *v74;
    uint64_t v4, v11, v12, v13, v15, v20, v21, v22, v23, v25, v28, v30, v63, v68, v69, v70, v72, v76,
        v79;
    uint8_t v5, v6, v54, v55, v56;
    struct s_145453bc0_33 *v7, *v8, *v9, *v19, *v62, *v64, *v66, *v77;
    uint32_t v10, v17, v29, v52, v65, v67, v78;
    bool v14, v24, v71;
    uint16_t v18, v61, v75;
    uint128_t v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51;
    struct s_145453bc0_34 *v57;
    struct s_144e66220_0 *v58, *v60;
    struct s_144dd33e0_1 *v59;
    struct s_145501700_0 *v80;
    uint8_t local_168[16];
    uint8_t local_158[112];

    v1 = (struct s_144e7df20_0 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145453bc0_32 *)sub_144e8f430(((char *)((void *)v1)) + 16, *(uint32_u *)&g_14999adfc);
    v3 = (void *)sub_144e3bfa0(a1);
    v4 = sub_144e8f430(v3, *(uint32_u *)&g_148fe0e84);
    if (v4 == 0) {
        if (v2 == NULL) {
            return;
        }
        v5 = v2->f0x50_8;
        if ((v5 & 1) == 0) {
            v6 = v5;
            goto L_b43;
        }
    }
    v7 = (struct s_145453bc0_33 *)sub_144e7df20(v1, a1, 0xffffffff);
    if (v7 != NULL) {
        *(uint64_u *)local_158 = 0;
        *(uint32_u *)&local_158[8] = 0;
        *(uint64_u *)&local_158[16] = 0;
        *(uint32_u *)&local_158[24] = 0;
        *(uint64_u *)&local_158[32] = 0;
        *(uint32_u *)&local_158[40] = 0;
        *(uint64_u *)&local_158[48] = 0;
        *(uint32_u *)&local_158[56] = 0;
        *(uint64_u *)&local_158[64] = 0;
        *(uint32_u *)&local_158[72] = 0;
        *(uint64_u *)&local_158[80] = 0;
        *(uint32_u *)&local_158[88] = 0;
        *(uint128_u *)&local_158[96] = 0;
        ((void (*)(FD_ANYARGS))sub_145125140)(v7, local_158,   &v7);
        if (*(uint32_u *)&local_158[72] != 0) {
            v8 = (struct s_145453bc0_33 *)sub_144e8f430(v3, *(uint32_u *)&g_149f14904);
            if (v8 != NULL) {
                v7 = v8;
            } else {
                v9 = ((struct s_145453bc0_33 *)(*(ptr_u *)&g_14999ae28));
                v10 = v9->f0xc_32;
                if (v10 == v9->f0x10_32) {
                    v7 = (struct s_145453bc0_33 *)(uint64_t)v10;
                    goto L_b41;
                }
                v11 = v9->f0x20_64;
                for (;;) {
                    if ((uint32_t)v11 == 0x1fffe) {
                        __trap("bp");
                    }
                    v12 = (uint64_t)(uint32_t)v11 << 2;
                    v13 = v9->f0x20_64;
                    v14 = v11 == v13;
                    v9->f0x20_64 = v14 ? (*(uint32_u *)(v9->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000) : v13;
                    if (v11 != v13) {
                        v11 = v14 ? v11 : v13;
                    } else {
                        break;
                    }
                }
                v9->f0x10_32 = v9->f0x10_32 + 1;
                v15 = v9->f0x28_64 + v12;
                *(uint32_u *)v15 = *(uint32_u *)v15 | v9->f0x30_32;
                v16 = (void *)v9->f0x0_64;
                if (v16 == NULL) {
                    __trap("bp");
                }
                v8 = ((struct s_145453bc0_33 *)(((char *)(v16)) + v9->f0x8_32 * (uint32_t)v11));
                if (v9->f0x18_64 != 0) {
                    sub_14004c030(((struct class_146628a10 *)(v9)), v8);
                }
                v8->f0x0_64 = (uint64_t)&g_14659d280;
                *(uint128_u *)&v8->f0x8_32 = 0;
                ((uint64_t (*)(FD_ANYARGS))sub_145290d80)(sub_144e3bfa0(a1), v8,   &v7);
            }
            if (v8->f0x10_16 == 0) {
                v17 = *(uint32_u *)&local_158[72];
                if (v17 == 0) {
                    v18 = 0;
                    v7 = (struct s_145453bc0_33 *)(uint64_t)v17;
                } else {
                    v19 = ((struct s_145453bc0_33 *)(*(ptr_u *)&g_149e8e208));
                    if (v19->f0xc_32 != v19->f0x10_32) {
                        v20 = 0;
                        v7 = (struct s_145453bc0_33 *)(uint64_t)v17;
                        v18 = 0;
                        do {
                            if (v19->f0xc_32 == v19->f0x10_32) goto continue_b35;
                            v21 = v19->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v21 == 0x1fffe) {
                                    __trap("bp");
                                }
                                v22 = (uint64_t)(uint32_t)v21 << 2;
                                v23 = v19->f0x20_64;
                                v24 = v21 == v23;
                                v19->f0x20_64 = v24 ? (*(uint32_u *)(v19->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000) : v23;
                                if (v21 != v23) {
                                    v21 = v24 ? v21 : v23;
                                } else {
                                    break;
                                }
                            }
                            v19->f0x10_32 = v19->f0x10_32 + 1;
                            v25 = v19->f0x28_64 + v22;
                            *(uint32_u *)v25 = *(uint32_u *)v25 | v19->f0x30_32;
                            v26 = (void *)v19->f0x0_64;
                            if (v26 == NULL) {
                                __trap("bp");
                            }
                            v27 = ((char *)(v26)) + v19->f0x8_32 * (uint32_t)v21;
                            if (v19->f0x18_64 != 0) {
                                sub_14004c030(((struct class_146628a10 *)(v19)), v27);
                            }
                            *(v256_u *)v27 = v256(0, 0, 0, 0);
                            v28 = *(uint64_u *)&local_158[64] + (v20 << 5);
                            v29 = *(uint32_u *)(v28 + 12);
                            *(uint64_u *)v27 = *(uint64_u *)(v28 + 4);
                            *(uint32_u *)(((char *)(v27)) + 8) = v29;
                            v30 = *(uint64_u *)(v28 + 20);
                            v31 = *(uint32_u *)(v28 + 16);
                            v32 = v_shuffle32x4(v_shuffle32x4(insert128(v31, v30, 64, 64), (uint128_t)v30, 0, 2, 5, 7), v31, 0, 1, 2, 4);
                            v33 = v_fmul32x4(v32, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
                            v34 = v_ftosi_rtz32x4(v_fadd32x4(v33, (v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                            v35 = v_sitof32x4(v34);
                            v36 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v35, v_fmuladd32x4(v35, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v32, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
                            v37 = v_fmul32x4(v36, v36);
                            v38 = v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v39 = v_fmuladd32x4(v_fmul32x4(v37, v36), v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v36);
                            v40 = v34 & u128(0x100000001, 0x100000001);
                            v41 = v_select32x4(v_eq32x4(v40, 0), v39, v38);
                            v42 = v_select32x4(v_sub32x4(0, v40), v39, v38);
                            v43 = v_select32x4(v_eq32x4(v34 & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000));
                            v44 = v_select32x4(v_eq32x4(v_sub32x4(v34, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000));
                            v45 = (uint32_t)v43;
                            v46 = (uint32_t)v44;
                            v47 = v_shuffle32x4(v43, v44, 2, 2, 6, 6);
                            v48 = v_shuffle32x4(v44, v43, 2, 2, 6, 6);
                            v49 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v43, v44, 1, 1, 5, 5), v_shuffle32x4(v46, v46, 0, 0, 0, 0)), v_shuffle32x4(v47, v47, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v44, v43, 1, 1, 5, 5)), v_shuffle32x4(v48, v48, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                            v50 = v_fmul32x4(v49, v49);
                            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                            *(uint64_u *)(((char *)(v27)) + 12) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))), v_fmul32x4(u128(0x46fffe0046fffe00, 0x46fffe0046fffe00), v49))));
                            v52 = (uint32_t)sub_144e66270(*(uint32_u *)v28);
                            *(uint32_u *)(((char *)(v27)) + 20) = v52;
                            *(uint32_u *)(((char *)(v27)) + 24) = 0;
                            v53 = ((char *)(v27)) + 28;
                            v54 = (*(uint8_t *)v53 & 0xfe) | (*(uint8_t *)(v28 + 28) == 1);
                            *(uint8_t *)v53 = v54;
                            v55 = (v54 & 0xf7) | ((*(uint8_t *)(v28 + 29) == 1) << 3);
                            v56 = v55;
                            *(uint8_t *)v53 = v55;
                            if (a1->f0x30_8 == 4) {
                                v57 = (struct s_145453bc0_34 *)sub_1450d9470(a1->f0x9c_32);
                                if (v57 != NULL && v57->f0x30_8 == 2) {
                                    *(uint128_t *)local_168 = 0;
                                    if ((uint8_t)sub_145171e80(((uint64_t)(sub_144ddb100(0))), v52, ((struct s_1412df150_1 *)(local_168))) == 0) {
                                        v56 = *(uint8_t *)v53;
                                    } else {
                                        v58 = ((struct s_14021f800_32 *)(*(ptr_u *)local_168));
                                        v59 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_168[8]));
                                        if ((uint32_t)sub_144dd3460(v58, v59) != 44) {
                                            *(uint8_t *)v53 = *(uint8_t *)v53 & 0xfe;
                                            v56 = *(uint8_t *)v53;
                                        } else {
                                            v60 = (uint8_t)sub_144dd33e0(v58, v59, 44, 0) != 0 ? v58 : NULL;
                                            if ((uint8_t)sub_144e66220(v60) != 0) {
                                                v56 = *(uint8_t *)v53;
                                            } else {
                                                *(uint8_t *)v53 = *(uint8_t *)v53 & 0xfe;
                                                v56 = *(uint8_t *)v53;
                                            }
                                        }
                                    }
                                }
                            }
                            *(uint8_t *)v53 = v56 & 0xf9;
                            v61 = v8->f0x10_16;
                            v62 = (struct s_145453bc0_33 *)v8->f0x8_64;
                            if (v61 != v8->f0x12_16) {
                                v63 = v61;
                                v64 = v62;
                            } else {
                                v64 = (struct s_145453bc0_33 *)sub_144d9c140(8, ((uint64_t)v61 << 3) + 128);
                                if (v61 != 0) {
                                    memcpy(v64, v62, (uint32_t)v61 << 3);
                                }
                                if (v62 != NULL) {
                                    sub_144d9c130(((uint64_t)(v62)));
                                }
                                v8->f0x12_16 = v61 + 16;
                                v8->f0x8_64 = (uint64_t)v64;
                                v63 = v8->f0x10_16;
                            }
                            v65 = v63 + 1;
                            v8->f0x10_16 = v65;
                            *(ptr_u *)(((char *)((void *)v64)) + ((uint64_t)(uint16_t)v63 << 3)) = v27;
                            v7 = (struct s_145453bc0_33 *)(uint64_t)*(uint32_u *)&local_158[72];
                            v19 = ((struct s_145453bc0_33 *)(*(ptr_u *)&g_149e8e208));
                            v18 = v65;
                        continue_b35:
                            v20 = v20 + 1;
                        } while (v20 < (uint32_t)(uint64_t)v7);
                    } else {
                        v18 = 0;
                        v7 = (struct s_145453bc0_33 *)(uint64_t)v17;
                    }
                }
                if (v2 != NULL && v2->f0x40_32 != 0) {
                    v66 = ((struct s_145453bc0_33 *)(*(ptr_u *)&g_149e8e208));
                    v67 = v66->f0xc_32;
                    if (v67 == v66->f0x10_32) {
                        v7 = (struct s_145453bc0_33 *)(uint64_t)v67;
                    } else {
                        v68 = v66->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v68 == 0x1fffe) {
                                __trap("bp");
                            }
                            v69 = (uint64_t)(uint32_t)v68 << 2;
                            v70 = v66->f0x20_64;
                            v71 = v68 == v70;
                            v66->f0x20_64 = v71 ? (*(uint32_u *)(v66->f0x28_64 + v69) & 0x1ffff) | (v68 & 0xffffffff00000000) : v70;
                            if (v68 != v70) {
                                v68 = v71 ? v68 : v70;
                            } else {
                                break;
                            }
                        }
                        v66->f0x10_32 = v66->f0x10_32 + 1;
                        v72 = v66->f0x28_64 + v69;
                        *(uint32_u *)v72 = *(uint32_u *)v72 | v66->f0x30_32;
                        v73 = (void *)v66->f0x0_64;
                        if (v73 == NULL) {
                            __trap("bp");
                        }
                        v74 = ((char *)(v73)) + v66->f0x8_32 * (uint32_t)v68;
                        if (v66->f0x18_64 != 0) {
                            sub_14004c030(((struct class_146628a10 *)(v66)), v74);
                        }
                        *(v256_u *)v74 = v256(0, 0, 0, 0);
                        *(uint16_u *)(((char *)(v74)) + 18) = 1;
                        sub_140a5e4e0(((struct s_140152eb0_0 *)(v74)), ((struct s_140052c00_37 *)(((char *)((void *)v2)) + 16)));
                        v75 = v8->f0x10_16;
                        if (v75 == v8->f0x12_16) {
                            sub_145ebaf90(((struct s_140145b90_0 *)(((char *)((void *)v8)) + 8)), (uint64_t)v75 + 16, v75);
                            v76 = v8->f0x10_16;
                        } else {
                            v76 = v75;
                        }
                        v77 = (struct s_145453bc0_33 *)v8->f0x8_64;
                        v78 = v76 + 1;
                        v7 = (struct s_145453bc0_33 *)(uint64_t)(uint16_t)v76;
                        v8->f0x10_16 = v78;
                        *(ptr_u *)(((char *)((void *)v77)) + ((uint64_t)v7 << 3)) = v74;
                        v18 = v78;
                    }
                }
                if (v18 != 0) {
                    v79 = 0;
                    do {
                        sub_140a5e2e0(a1, ((struct s_14011e0a0_0 *)(*(uint64_u *)(v8->f0x8_64 + (v79 << 3)))), 1);
                        v7 = (struct s_145453bc0_33 *)(uint64_t)v8->f0x10_16;
                        v79 = v79 + 1;
                    } while (v79 < (uint64_t)v7);
                }
            }
        }
    }
L_b41:
    if (v2 == NULL) {
        return;
    }
    v6 = v2->f0x50_8;
L_b43:
    if ((v6 & 2) != 0) {
        if (sub_1453df200(a1->f0x30_8) != 0) {
            v80 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_1492549f0));
            if (v80 != NULL) {
                sub_145501700(v80, a1, 0.0, 1); return;
            }
        }
    }
    return;
}
