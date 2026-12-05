#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433ce1c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400637d0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140090e10.h"
#include "unsorted/140450d10.h"
#include "unsorted/14050c660.h"
#include "unsorted/14050c810.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/140759c40.h"
#include "unsorted/140b9df80.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/1414b37c0.h"
#include "unsorted/1433b84e0.h"
#include "unsorted/1433dcf80.h"
#include "unsorted/1433e6f50.h"
#include "unsorted/1441af7e0.h"
#include "unsorted/14439b440.h"
#include "unsorted/144f917a0.h"
#include "unsorted/1453b7790.h"
#include "unsorted/1453b77c0.h"
#include "unsorted/1453b78a0.h"
#include "unsorted/1456b7e70.h"

int32_t class_1463fba30::vf38()
{
    sub_1433ce3a0(this);
    sub_1411e43a0(((struct s_1401774e0_36 *)(this)));
    return 0;
}

uint64_t sub_1433ce1e0(struct s_1433ce1e0_0 *a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;

    v1 = sub_1456b7fd0(((struct class_14634d550 *)(a1)), a2);
    if ((uint8_t)v1 != 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (void *)a1->f0x20_64;
        if (((v3 == NULL) | (a1->f0x68_32 == 0)) == 0) {
            return VCALL(v3, 54)(v3, a2);
        }
        v2 = 0;
    }
    return v2;
}

void class_1463fba30::vf94()
{
    uint32_t v1, v3, v4, v5, v7, v9, v10, v11;
    struct s_1433ce230_32 *v2;
    struct s_1433b88e0_0 *v6;
    struct s_1433ce230_33 *v8;
    struct s_1433b88e0_0 *v12;

    v1 = this->f0x228_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_1433b88e0_0 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    } else {
        v6 = NULL;
    }
    sub_1433b88e0(v6, ((struct s_140001830_35 *)(((char *)((void *)this)) + 560)));
    v7 = this->f0x208_32;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((v7 ^ v10) > 0x1ffff || (v11 = v8->f0x30_32, (v10 & v11) != v11)) {
            v12 = NULL;
        } else {
            v12 = (struct s_1433b88e0_0 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
        }
    } else {
        v12 = NULL;
    }
    sub_1433b88e0(v12, ((struct s_140001830_35 *)(((char *)((void *)this)) + 528))); return;
}

void class_1463fba30::vf95()
{
    uint64_t v1, v5;
    uint32_t v2, v4, v6, v8;
    struct s_1433ce300_32 *v3;
    struct s_1433ce300_33 *v7;

    v1 = sub_1433b8900(this->f0x240_64);
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    this->f0x228_32 = v2;
    v5 = sub_1433b8900(this->f0x220_64);
    if (v5 == 0) {
        v6 = 0x1ffff;
    } else {
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v8 = (uint32_t)((v5 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    this->f0x208_32 = v6;
    return;
}

void sub_1433ce3a0(struct class_1463fba30 *a1)
{
    struct s_1433ce3a0_32 *v1;
    struct s_14439b440_0 *v2;
    struct s_1433ce3a0_33 *v3;
    uint32_t v4, v6, v8, v10, v12, v24, v25, v26, v29, v34, v36, v38, v40, v42, v43, v45, v46, v47, v50,
        v54, v58;
    uint64_t v5, v9, v16, v17, v18, v20, v27, v28, v33, v37, v44, v48, v49, v52, v55, v62;
    struct s_1433ce3a0_39 *v7;
    struct s_1433ce3a0_40 *v11;
    void *v13, *v21;
    struct s_1433dd690_0 *v14;
    struct s_1433ce3a0_34 *v15;
    bool v19, v30, v35, v51;
    struct s_1433ea010_0 *v22;
    struct s_1433ce3a0_35 *v23;
    int32_t v31, v32;
    struct s_1433ce3a0_41 *v39;
    struct s_1433ce3a0_36 *v41;
    struct s_1433ce3a0_37 *v53;
    struct s_14075e560_0 *v56;
    struct s_1433ce3a0_38 *v57;
    uint128_t v59, v60, v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[64];

    v1 = (struct s_1433ce3a0_32 *)sub_14050c810(((struct s_140321750_0 *)(a1->f0x20_64)), a1->f0x68_32);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x59a_8 & 0x20) == 0) {
        return;
    }
    v2 = (struct s_14439b440_0 *)a1->f0x10_64;
    v3 = (struct s_1433ce3a0_33 *)((struct class_1463fba30 *)(a1))->vf67(0);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x48_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = *(uint32_u *)(((char *)((void *)v3)) + (v5 << 2) + 40);
            if ((v6 & 0x3f8000) != 0x18000) goto continue_1433ce43e;
            v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f6a8));
            if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x7fff) << 2)) & v7->f0x30_32) != 0) break;
            if (v7->f0x0_64 != 0) {
                return;
            }
            break;
        continue_1433ce43e:
            v5 = v5 + 1;
        } while (v4 != v5);
    }
    v8 = v3->f0x48_32;
    if (v8 != 0) {
        v9 = 0;
        do {
            v10 = *(uint32_u *)(((char *)((void *)v3)) + (v9 << 2) + 40);
            if ((v10 & 0x3f8000) != 0x18000) goto continue_1433ce46a;
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6a8));
            v12 = v10 & 0x7fff;
            v13 = (void *)v11->f0x0_64;
            if (((v13 == NULL) | ((~*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & v11->f0x30_32) != 0)) != 0) break;
            v14 = ((struct s_1433dd690_0 *)(((char *)(v13)) + v12 * v11->f0x8_32));
            goto L_b38;
        continue_1433ce46a:
            v9 = v9 + 1;
        } while (v8 != v9);
    }
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e2a8));
    if (v15->f0xc_32 != v15->f0x10_32) {
        v16 = v15->f0x20_64;
        for (;;) {
            if ((uint32_t)v16 != 0x7ffe) goto continue_1433ce4a5;
            __trap("bp");
        continue_1433ce4a5:
            v17 = (uint64_t)(uint32_t)v16 << 2;
            v18 = v15->f0x20_64;
            v19 = v16 == v18;
            v15->f0x20_64 = v19 ? (*(uint32_u *)(v15->f0x28_64 + v17) & 0x7fff) | (v16 & 0xffffffff00000000) : v18;
            if (v16 != v18) {
                v16 = v19 ? v16 : v18;
            } else {
                v15->f0x10_32 = v15->f0x10_32 + 1;
                v20 = v15->f0x28_64 + v17;
                *(uint32_u *)v20 = *(uint32_u *)v20 | v15->f0x30_32;
                v21 = (void *)v15->f0x0_64;
                if (v21 == NULL) {
                    __trap("bp");
                }
                v22 = ((struct s_14007cb10_32 *)(((char *)(v21)) + v15->f0x8_32 * (uint32_t)v16));
                if (v15->f0x18_64 != 0) {
                    sub_14004c030(v15, v22);
                }
                sub_1433ea010(v22);
                v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14875e2a8));
                v24 = ((uint64_t)v22 - v23->f0x0_64) / v23->f0x8_32;
                v25 = v3->f0x48_32;
                v26 = ((*(uint32_u *)(v23->f0x28_64 + ((uint64_t)(v24 & 0x7fff) << 2)) << 7) & 0xffc00000) | v24 | 0x18000;
                if (v25 != 0) {
                    v27 = 0;
                    for (;;) {
                        v28 = (uint64_t)v3 + (v27 << 2) + 40;
                        v29 = *(uint32_u *)v28;
                        v30 = v29 == -1;
                        *(uint32_u *)v28 = v30 ? v26 : v29;
                        if (v30) goto break_b27;
                        v27 = v27 + 1;
                        if (v25 == v27) break;
                    }
                }
                for (;;) {
                    v31 = v3->f0x48_32;
                    v32 = v31 + 1;
                    v3->f0x48_32 = v32;
                    if (v32 >= 9) {
                        __trap("bp");
                    }
                    v33 = (uint64_t)v3 + ((int64_t)v31 << 2) + 40;
                    v34 = *(uint32_u *)v33;
                    v35 = v34 == -1;
                    *(uint32_u *)v33 = v35 ? v26 : v34;
                    if (v35) goto break_b27;
                }
            }
        }
    } else {
        v22 = NULL;
    }
break_b27:
    v36 = v3->f0x48_32;
    if (v36 == 0) {
        v14 = NULL;
    } else {
        v37 = 0;
        for (;;) {
            v38 = *(uint32_u *)(((char *)((void *)v3)) + (v37 << 2) + 40);
            if ((v38 & 0x3f8000) == 0x18000) {
                v39 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6a8));
                v40 = v38 & 0x7fff;
                v14 = (struct s_1433dd690_0 *)((~*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2)) & v39->f0x30_32) == 0 ? v40 * v39->f0x8_32 + v39->f0x0_64 : 0);
                break;
            }
            v37 = v37 + 1;
            if (v36 == v37) {
                v14 = NULL;
                break;
            }
        }
    }
    if ((void *)v14 != v22) {
        v41 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14875e2a8));
        v42 = ((uint64_t)v22 - v41->f0x0_64) / v41->f0x8_32;
        v43 = v42 & 0x7fff;
        v44 = (uint64_t)v43 << 2;
        v45 = *(uint32_u *)(v41->f0x28_64 + v44);
        v46 = v3->f0x48_32;
        if (v46 != 0) {
            v47 = ((v45 << 7) & 0xffc00000) | v42 | 0x18000;
            v48 = 0;
            for (;;) {
                v49 = (uint64_t)v3 + (v48 << 2) + 40;
                v50 = *(uint32_u *)v49;
                v51 = v47 == v50;
                *(uint32_u *)v49 = v51 ? 0xffffffff : v50;
                if (v51) break;
                v48 = v48 + 1;
                if (v46 == v48) goto L_b38;
            }
            v52 = (v47 >> 12) & 0x3f8;
            v53 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14ab7f690 + v52)));
            v54 = ~*(uint32_u *)(v53->f0x28_64 + v44) & v53->f0x30_32;
            v55 = v43 * v53->f0x8_32 + v53->f0x0_64;
            ((fn_t)*(uint64_u *)(g_14ab7f810 + v52))(v54 == 0 ? v55 : 0, v52, v55, v54);
        }
    }
L_b38:
    sub_144f92060(((uint64_t)(v3)), ((struct s_1401a1ca0_37 *)(local_c8)));
    v56 = (struct s_14075e560_0 *)sub_1441afa70(v2, ((uint64_t)(sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v3->f0x1c_8, v3->f0x20_64))), local_c8);
    if (v56 == NULL) {
        a1->f0x29c_32 = 0x1ffff;
    } else {
        v57 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v58 = (uint32_t)(((uint64_t)v56 - v57->f0x0_64) / v57->f0x8_32) & 0x1ffff;
        a1->f0x29c_32 = (*(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2)) & 0xfffe0000) | v58;
        sub_144f92060(((uint64_t)(v56)), ((struct s_1401a1ca0_37 *)(&local_d8)));
        v59 = local_d8;
        v60 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v61 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v60, v60), v59));
        v62 = v_truncsats32to16x4(v_ftosi_rtz32x4(v61));
        *(uint128_t *)&local_b8[48] = v_shuffle32x4(v_shuffle32x4(v59, v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), v59), 4, 5, 2, 3), ((uint128_t)v62 << 64) | v62, 0, 1, 2, 4);
        ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(v56,   &v63);
        v64 = (uint32_t)v63;
        v65 = (uint128_t)as_u32(as_f32((uint32_t)v63) * 0.63661975f);
        v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
        v67 = (v66 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v68 = v_ftosi_rtz32x4(v_fadd32x4(v66, v67));
        v69 = v_sitof32x4(v68);
        v70 = v_fmuladd32x4(v69, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v69, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v64, v64, 0, 0, 0, 0)));
        v71 = v_fmul32x4(v70, v70);
        v72 = v_fmuladd32x4(v71, v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v73 = v_fmuladd32x4(v_fmul32x4(v71, v70), v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v70);
        v74 = v68 & u128(0x100000001, 0x100000001);
        v75 = v_select32x4(v_eq32x4(v74, 0), v73, v72);
        v76 = v_select32x4(v_sub32x4(0, v74), v73, v72);
        v77 = v_select32x4(v_eq32x4(v68 & u128(0x200000002, 0x200000002), 0), v75, v75 ^ u128(0x8000000080000000, 0x8000000080000000));
        v78 = v_select32x4(v_eq32x4(v_sub32x4(v68, v_eq32x4(v67, v67)) & u128(0x200000002, 0x200000002), 0), v76, v76 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)local_b8 = v_shuffle32x4(v_shuffle32x4(0, v78, 4, 1, 2, 3), v77, 0, 4, 1, 5);
        *(uint128_t *)&local_b8[16] = v_shuffle32x4(v77 ^ u128(0x8000000080000000, 0x8000000080000000), v78, 0, 4, -1, -1);
        *(uint64_u *)&local_b8[32] = 0;
        *(uint64_u *)&local_b8[40] = 0x3f800000;
        sub_1433dd690(v14, ((struct s_140006d10_37 *)(local_b8)));
        *(uint32_u *)local_e8 = 0;
        *(uint64_u *)&local_e8[8] = 0;
        sub_1453b7790(((struct s_14075cca0_32 *)(local_e8)));
        sub_1453b78a0(v56, v2, 1024);
        while (*(uint32_u *)local_e8 != 0) {
            sub_1453b77c0(((struct s_14075cca0_32 *)(local_e8)));
        }
    }
    return;
}
