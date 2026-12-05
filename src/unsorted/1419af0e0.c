#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419af0e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004390.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14020a340.h"
#include "unsorted/1407de3c0.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140a057f0.h"
#include "unsorted/140c18c80.h"
#include "unsorted/140d20ac0.h"
#include "unsorted/14143d110.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/14154db60.h"
#include "unsorted/1416f5f00.h"
#include "unsorted/143dddad0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1455db8cc.h"

void sub_1419af0e0(struct s_1419af0e0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint8_t v3;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = 0;
    v3 = 56;
    for (;;) {
        v4 = sub_1407de3c0(a2, v2);
        if (v4 == -1) break;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = 56;
        }
        v5 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((a4 & 0xf) << 6);
        v6 = *(uint64_u *)(*(uint64_u *)(v5 + 5520) + *(uint32_u *)(v5 + 5532) * ((a4 >> 4) & 0xffff));
        v7 = v3 > 63 ? v6 : v6 & (shl64(1, v3) - 1);
        v8 = *(uint64_u *)&g_14abce178;
        local_50 = v7;
        if (v8 <= v7 && v8 + 0x1fffff >= v7) {
            v9 = *(uint64_u *)&g_14abce1e8;
            v10 = (uint64_t)&local_50 - v9;
            if (((v10 > 0xffffff) | ((uint64_t)&local_50 < v9)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
                v7 = local_50;
                v8 = *(uint64_u *)&g_14abce178;
            }
        }
        v11 = v4 << 3;
        v12 = *(uint64_u *)(v7 + v1 + v11 + 8);
        local_58 = v12;
        if (((v8 + 0x1fffff >= v12) & (v8 <= v12)) == 1) {
            v13 = *(uint64_u *)&g_14abce1e8;
            v14 = (uint64_t)&local_58 - v13;
            if (((v14 > 0xffffff) | ((uint64_t)&local_58 < v13)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v14 >> 9)) = 1;
                v12 = local_58;
            }
        }
        if (v12 == 0) goto continue_b12;
        v15 = *(uint64_u *)&g_14abce178;
        local_48 = v12;
        if (((v15 + 0x1fffff >= v12) & (v15 <= v12)) == 1) {
            v16 = *(uint64_u *)&g_14abce1e8;
            v17 = (uint64_t)&local_48 - v16;
            if (((v17 > 0xffffff) | ((uint64_t)&local_48 < v16)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v17 >> 9)) = 1;
            }
        }
        v18 = sub_1419af300(a1, &local_48);
        *(uint64_u *)(a1->f0x10_64 + a3 + v11) = v18;
        v3 = 56;
    continue_b12:
        v2 = v4 + 1;
    }
    return;
}

int32_t sub_1419af300(struct s_1419af300_0 *a1, void *a2)
{
    uint64_t v1, v2, v4, v5, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v28, v30, v35, v36,
        v37, v49, v53, v55, v59, v60, v61, v62, v63, v64, v68, v70, v75, v76, v77, v82, v84;
    struct s_1419af300_33 *v3;
    uint32_t v6, v8, v10, v11, v12, v27, v33, v38, v39, v41, v43, v44, v45, v46, v47, v56, v67, v73, v78,
        v79, v81;
    struct s_1419af300_35 *v7;
    struct s_1419af300_34 *v9;
    struct s_1419af300_38 *v24;
    struct s_1419af300_39 *v25, *v65, *v85;
    void *v26, *v29, *v48, *v51, *v52, *v57, *v66, *v69, *v83;
    bool v31, v40, v71, v80;
    uint16_t v32, v58, v72;
    uint8_t v34, v74;
    struct s_1419af300_48 *v42;
    struct s_140004b40_0 *v50;
    struct s_140c18c80_0 *v54;
    uint8_t local_78[16];
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;

    v1 = *(uint64_u *)a2;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1419af300_33 *)a1->f0x20_64;
    *(uint64_u *)local_78 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)local_78 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)local_78 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
        }
    }
    v6 = (uint32_t)sub_143de0320(v3, local_78);
    if (v6 == -1) {
        v7 = *(ptr_u *)*(uint64_u *)a2;
        if ((uint8_t)sub_14143d5c0(v7, &g_14abc3dc0) != 0) {
            return 0;
        }
        v8 = a1->f0x8_32;
        local_64 = (uint32_t)sub_140d20ac0(v7, local_78);
        sub_14154db60((void *)a1 + 8, &local_64, 4);
        sub_14154db60((void *)a1 + 8, local_78, 4);
        *(uint64_u *)local_78 = *(uint64_u *)a2;
        sub_1414a2290((void *)a1 + 32, local_78);
        v9 = *(ptr_u *)a2;
        v10 = *(uint32_u *)(a1->f0x20_64 + 8);
        v11 = *(uint32_u *)(v9->f0x0_64 + 28);
        if (v11 == 0x80000014) {
            v12 = v9->f0x8_32;
            local_64 = (uint32_t)sub_140d20ac0(v9->f0x20_64, local_78);
            sub_14154db60((void *)a1 + 8, &local_64, 4);
            sub_14154db60((void *)a1 + 8, local_78, 4);
            *(uint32_u *)local_78 = v12;
            sub_14154db60((void *)a1 + 8, local_78, 4);
            if (v12 == 0) {
                return v10;
            }
            v13 = a1->f0x8_32;
            sub_14154db60((void *)a1 + 8, (void *)v9 + 40, v9->f0x10_32 * v12);
            if ((v9->f0x14_8 & 1) != 0) {
                v14 = 0;
                do {
                    v15 = v14 << 3;
                    v16 = *(uint64_u *)((void *)v9 + 40 + v15);
                    if (v16 == 0) goto continue_b18;
                    v17 = *(uint64_u *)&g_14abce178;
                    local_48 = v16;
                    if (((v17 + 0x1fffff >= v16) & (v17 <= v16)) == 1) {
                        v18 = *(uint64_u *)&g_14abce1e8;
                        v19 = (uint64_t)&local_48 - v18;
                        if (((v19 > 0xffffff) | ((uint64_t)&local_48 < v18)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v19 >> 9)) = 1;
                        }
                    }
                    v20 = sub_1419af300(a1, &local_48);
                    *(uint64_u *)(a1->f0x10_64 + v13 + v15) = v20;
                continue_b18:
                    v14 = v14 + 1;
                } while (v12 != v14);
                return v10;
            }
            if ((*(uint8_t *)(v9->f0x20_64 + 108) & 1) != 0) {
                return v10;
            }
            v21 = *(uint64_u *)&g_14abce178;
            *(ptr_u *)local_58 = v9;
            if (((v21 + 0x1fffff >= (uint64_t)v9) & (v21 <= (uint64_t)v9)) == 1) {
                v22 = *(uint64_u *)&g_14abce1e8;
                v23 = (uint64_t)local_58 - v22;
                if (((v23 > 0xffffff) | ((uint64_t)local_58 < v22)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v23 >> 9)) = 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v24 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            *(uint64_u *)&local_58[8] = *(uint64_u *)local_58;
            v25 = (struct s_1419af300_39 *)v24->f0x1470_64;
            *(ptr_u *)&local_78[8] = v24;
            v26 = (void *)v25->f0x1610_64;
            v27 = v25->f0x161c_32;
            v28 = v25->f0x1608_64;
            if ((~v28 & 0xffff00000000) == 0) {
                __trap("bp");
            }
            for (;;) {
                v29 = v26 + (uint16_t)(v28 >> 32) * v27;
                v30 = v25->f0x1608_64;
                v31 = v28 == v30;
                v25->f0x1608_64 = v31 ? (uint32_t)(v28 + 1) | ((v28 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v29 << 32) : v30;
                v28 = v31 ? v28 : v30;
                if (v31) break;
                if ((~v28 & 0xffff00000000) == 0) {
                    __trap("bp");
                }
            }
            v32 = ((uint32_t)(uint64_t)v29 - v25->f0x1610_32) / v25->f0x161c_32;
            *(uint64_u *)v29 = (*(uint64_u *)&local_58[8] & 0xffffffffffffff) + 0x100000000000000;
            v33 = v32;
            v34 = (uint8_t)v32 & 0x1f;
            v35 = v33 >> 5 << 2;
            v36 = v25->f0x1620_64 + v35;
            *(uint32_u *)v36 = *(uint32_u *)v36 | shl32(1, v34);
            v37 = v25->f0x1630_64 + v35;
            *(uint32_u *)v37 = *(uint32_u *)v37 & rol32(0xfffffffe, v34);
            v38 = v25->f0x1640_32;
            for (;;) {
                if (v38 > v33) break;
                v39 = v25->f0x1640_32;
                v40 = v38 == v39;
                v25->f0x1640_32 = v40 ? (uint32_t)((uint64_t)v32 + 1) : v39;
                v41 = v40 ? (uint64_t)v38 : (uint64_t)v39;
                if (v38 != v41) {
                    v38 = v41;
                } else {
                    break;
                }
            }
            v42 = *(ptr_u *)&local_78[8];
            if (v33 == v25->f0x1618_32) {
                __trap("bp");
            }
            v43 = (v33 << 4) | (v25->f0x17d0_32 << 28) | 0x80000002;
            v44 = v9->f0x10_32;
            v45 = 0;
            do {
                sub_1419af0e0(a1, *(uint64_u *)(v9->f0x20_64 + 8), (uint32_t)v13, v43, (uint64_t)(v44 * v45) + 32);
                v46 = v9->f0x10_32;
                v47 = v45 + 1;
                v44 = v46;
                v45 = v47;
                v13 = (uint32_t)v13 + v46;
            } while (v12 != v45);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v48 = (void *)*(uint64_t __seg_gs *)0x58;
            v49 = *(uint64_u *)v48 + 5208;
            v50 = (struct s_140004b40_0 *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v49 << 3)) + 136);
            sub_140004b40(v50);
            if (*(uint8_t *)(*(uint64_u *)(v48 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v51 = (void *)v42->f0x1470_64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v51 = (void *)v42->f0x1470_64;
            }
            v52 = (void *)&g_14abc3b80;
            v53 = *(int32_u *)v49;
            v54 = v51 + 5512;
            v55 = v43;
        } else {
            if (v11 == 0x80000006) {
                v56 = v9->f0x8_32;
                *(uint32_u *)local_78 = v56;
                sub_14154db60((void *)a1 + 8, local_78, 4);
                if ((v9->f0x14_8 & 4) != 0) {
                    v57 = (void *)v9->f0x28_64;
                } else {
                    v57 = (void *)v9 + 40;
                }
                sub_14154db60((void *)a1 + 8, v57, v56);
                return v10;
            }
            if ((v7->f0x6d_8 & 0x40) != 0) {
                if ((uint8_t)VCALL(&v9->f0x8_32, 1)((void *)v9 + 8, (void *)a1 + 8)   != 0) {
                    return v10;
                }
                sub_143de0410(a1->f0x20_64);
                a1->f0x8_32 = v8;
                return 0;
            }
            v58 = v7->f0x70_16;
            *(uint64_u *)&local_78[8] = a1->f0x8_32;
            sub_14154db60((void *)a1 + 8, (void *)v9 + 8, v58);
            v59 = *(uint64_u *)a2;
            v60 = *(uint64_u *)&g_14abce178;
            local_60 = v59;
            if (((v60 + 0x1fffff >= v59) & (v60 <= v59)) == 1) {
                v61 = *(uint64_u *)&g_14abce1e8;
                v62 = (uint64_t)&local_60 - v61;
                if (((v62 > 0xffffff) | ((uint64_t)&local_60 < v61)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v62 >> 9)) = 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v63 = local_60;
            v64 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
            v65 = *(ptr_u *)v64;
            v66 = (void *)v65->f0x1610_64;
            v67 = v65->f0x161c_32;
            v68 = v65->f0x1608_64;
            if ((~v68 & 0xffff00000000) == 0) {
                __trap("bp");
            }
            for (;;) {
                v69 = v66 + (uint16_t)(v68 >> 32) * v67;
                v70 = v65->f0x1608_64;
                v71 = v68 == v70;
                v65->f0x1608_64 = v71 ? (uint32_t)(v68 + 1) | ((v68 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v69 << 32) : v70;
                v68 = v71 ? v68 : v70;
                if (v71) break;
                if ((~v68 & 0xffff00000000) == 0) {
                    __trap("bp");
                }
            }
            v72 = ((uint32_t)(uint64_t)v69 - v65->f0x1610_32) / v65->f0x161c_32;
            *(uint64_u *)v69 = (v63 & 0xffffffffffffff) + 0x100000000000000;
            v73 = v72;
            v74 = (uint8_t)v72 & 0x1f;
            v75 = v73 >> 5 << 2;
            v76 = v65->f0x1620_64 + v75;
            *(uint32_u *)v76 = *(uint32_u *)v76 | shl32(1, v74);
            v77 = v65->f0x1630_64 + v75;
            *(uint32_u *)v77 = *(uint32_u *)v77 & rol32(0xfffffffe, v74);
            v78 = v65->f0x1640_32;
            for (;;) {
                if (v78 > v73) break;
                v79 = v65->f0x1640_32;
                v80 = v78 == v79;
                v65->f0x1640_32 = v80 ? (uint32_t)((uint64_t)v72 + 1) : v79;
                v81 = v80 ? (uint64_t)v78 : (uint64_t)v79;
                if (v78 != v81) {
                    v78 = v81;
                } else {
                    break;
                }
            }
            v82 = *(uint64_u *)&local_78[8];
            if (v73 == v65->f0x1618_32) {
                __trap("bp");
            }
            v55 = (v73 << 4) | (v65->f0x17d0_32 << 28) | 0x80000002;
            sub_1419af0e0(a1, v7->f0x8_64, v82, v55, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v83 = (void *)*(uint64_t __seg_gs *)0x58;
            v84 = *(uint64_u *)v83 + 5208;
            v50 = (struct s_140004b40_0 *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v84 << 3)) + 136);
            sub_140004b40(v50);
            if (*(uint8_t *)(*(uint64_u *)(v83 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v85 = *(ptr_u *)v64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v85 = *(ptr_u *)v64;
            }
            v52 = (void *)&g_14abc3b80;
            v53 = *(int32_u *)v84;
            v54 = (void *)v85 + 5512;
        }
        sub_140c18c80(v54, v55, *(uint8_t *)(*(uint64_u *)(v52 + (v53 << 3) + 184) + 129) & 1);
        sub_144d9dab0(v50);
    } else {
        v10 = v6 + 1;
    }
    return v10;
}
