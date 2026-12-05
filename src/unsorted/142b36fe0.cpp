#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b36fe0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004bd60.h"
#include "unsorted/140055660.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006aa70.h"
#include "unsorted/14006dc20.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140168500.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1409a3510.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/14112e780.h"
#include "unsorted/14112ea40.h"
#include "unsorted/14115c8f0.h"
#include "unsorted/1415b9610.h"
#include "unsorted/1416f6140.h"
#include "unsorted/141818b00.h"
#include "unsorted/141d68f70.h"
#include "unsorted/14270b800.h"
#include "unsorted/14271a3f0.h"
#include "unsorted/142ab3d70.h"
#include "unsorted/142abf290.h"
#include "unsorted/142ac6b30.h"
#include "unsorted/142ac6c70.h"
#include "unsorted/142ac6db0.h"
#include "unsorted/142ac7200.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/14509fb10.h"
#include "unsorted/145162130.h"
#include "unsorted/1451adff0.h"
#include "unsorted/14529f910.h"
#include "unsorted/145335670.h"
#include "unsorted/14540ca30.h"
#include "unsorted/145437da0.h"
#include "unsorted/1456e2c70.h"
#include "unsorted/145c3f390.h"
#include "unsorted/145ced8e0.h"

void sub_142b36fe0(void)
{
    uint32_t v1, v3, v4, v5, v9, v10, v12, v13, v14, v18;
    void *v2, *v11;
    uint64_t v6, v7, v8, v15, v16, v17;

    v1 = *(uint32_u *)&g_147bd7930;
    v2 = *(ptr_u *)&g_147bd7938;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 2320 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 2320;
    v7 = (uint64_t)(v4 >> 4) * 2320 + (v4 & 0xf) * 144;
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            *(uint8_t *)(((char *)(v2)) + v8 + 128) = 0;
            if (v4 == v3) {
                v9 = v3;
                goto continue_b16;
            }
            v9 = v4 + 1;
            for (;;) {
                if (v9 >= v3) {
                    if (v9 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 2320 + (v9 & 0xf)))) goto continue_b16;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b16:
            v8 = (uint64_t)(v9 >> 4) * 2320 + (v9 & 0xf) * 144 + 16;
            v4 = v9;
        } while (v8 != v6 + 16);
    }
    v10 = *(uint32_u *)&g_147bd7990;
    v11 = *(ptr_u *)&g_147bd7998;
    v12 = v10 << 4;
    if (v12 == 0) {
        v13 = 0;
    } else {
        v13 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v13 >> 4) * 784 + (v13 & 0xf)))) break;
            v14 = v13 + 1;
            if (v12 == v14) {
                v13 = v12;
                break;
            }
            v13 = v14;
        }
    }
    v15 = (uint64_t)(v10 & 0xfffffff) * 784;
    v16 = (uint64_t)(v13 >> 4) * 784 + (v13 & 0xf) * 48;
    if (v16 == v15) {
        sub_142ac6c70(); return;
    }
    v17 = v16 + 16;
    do {
        sub_1456e2c70(((struct class_1463708a0 *)(*(uint64_u *)(((char *)(v11)) + v17 + 40))));
        if (v13 == v12) {
            v18 = v12;
            goto continue_b33;
        }
        v18 = v13 + 1;
        for (;;) {
            if (v18 >= v12) {
                if (v18 == v12) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v18 >> 4) * 784 + (v18 & 0xf)))) goto continue_b33;
            v18 = v18 + 1;
        }
        v18 = v12;
    continue_b33:
        v17 = (uint64_t)(v18 >> 4) * 784 + (v18 & 0xf) * 48 + 16;
        v13 = v18;
    } while (v17 != v15 + 16);
    sub_142ac6c70(); return;
}

void sub_142b371d0(uint64_t a1, uint64_t a2, uint64_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint32_t v3, v6, v7, v10, v11, v12, v13, v15, v19;
    void *v4, *v8, *v16;
    uint128_t v5, v9;
    uint64_t v14, v17;
    struct s_1416f6140_0 *v18;

    v1 = a5;
    v2 = a6;
    v3 = *(uint32_u *)&g_147bd7940;
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)&g_147bd7948;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = (uint32_t)a2 >> 7;
    for (;;) {
        v7 = v6 & (v3 - 1);
        v8 = ((char *)(v4)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 24) != a2) goto continue_142b37260;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = (uint64_t)v4 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                v15 = *(uint32_u *)(v14 + 28);
                if (v15 == 0) {
                    return;
                }
                v16 = *(ptr_u *)(v14 + 32);
                v17 = 0;
                for (;;) {
                    v18 = ((struct s_14006dc20_33 *)(*(ptr_u *)(((char *)(v16)) + v17)));
                    if (v18 != NULL) {
                        sub_1416f6140(v18, a1, ((void *)(a3)), a4, v1, v2);
                    }
                    v17 = v17 + 8;
                    if ((uint64_t)v15 << 3 == v17) {
                        return;
                    }
                }
            continue_142b37260:
                v19 = (v11 - 1) & v11;
                v11 = v19;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

int32_t sub_142b372f0(struct s_142b372f0_0 *a1, struct s_142b372f0_1 *a2, uint32_t a3)
{
    uint64_t rdi;
    uint32_t v1, v5, v6, v14, v19, v25, v31, v35;
    struct s_142b372f0_32 *v2;
    uint64_t v3, v10, v11, v12, v13, v15, v17, v20, v29, v30, v33;
    struct s_142b372f0_33 *v4;
    void *v7, *v8, *v16, *v18, *v21, *v22, *v26, *v27, *v32;
    struct s_142b372f0_34 *v9;
    uint8_t v23;
    struct class_1462b03e0 *v24;
    struct s_142b372f0_35 *v28;
    struct s_14509fb10_0 *v34;
    uint8_t local_100[192];

    v1 = a2->f0x40_32;
    v2 = (struct s_142b372f0_32 *)((rdi & 0xffffffffffffff00) | 1);
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return (uint64_t)v2;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return (uint64_t)v2;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return (uint64_t)v2;
    }
    v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
    v9 = ((struct s_140007210_32 *)(*(ptr_u *)(((char *)(v8)) + 40)));
    if (v9 == NULL || v9->f0x8_64 == 0) {
        return (uint64_t)v2;
    }
    if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v8)), ((struct s_140001830_35 *)(&g_147bd79c0))) != 0) {
        if ((uint8_t)sub_142b37710(a1, a2->f0x40_32) == 0) {
            return (rdi & 0xffffffffffffff00) | 7;
        }
    }
    v10 = *(uint64_u *)(((char *)(v8)) + 32);
    if (v10 == 0) {
        return 0;
    }
    if ((a2->f0x52_8 & 4) == 0) {
        if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v8)), ((struct s_140001830_35 *)(&g_147bd79e0))) != 0) {
            if (*(uint8_t *)(((char *)(v8)) + 48) != 4) {
                return 0;
            }
            return (v10 & 0xffffffffffffff00) | (uint8_t)((*(uint16_u *)(((char *)(v8)) + 192) == 10) << 1);
        }
        v11 = sub_144e8f430(((void *)(v10 + 16)), *(uint32_u *)&g_14999e8fc);
        v12 = sub_1401de5e0(((struct class_1462e68f0 *)(v8)), 0);
        v10 = (uint32_t)v12;
        v13 = sub_1415b9610(((struct s_1415b9610_0 *)(v8)));
        if (v11 == 0 && (uint8_t)v12 == 0 && (uint32_t)v13 == 0) {
            if (*(uint8_t *)(((char *)(v8)) + 48) != 4) {
                return 0;
            }
            return (v10 & 0xffffffffffffff00) | (uint8_t)((*(uint16_u *)(((char *)(v8)) + 192) == 10) << 1);
        }
        a2->f0x52_8 = a2->f0x52_8 | 4;
        if ((uint8_t)a3 == 0) {
            v14 = *(uint32_u *)&g_147bd7964;
            if (v14 == *(uint32_u *)&g_147bd7960) {
                sub_145ced8e0((v14 > 1 ? v14 >> 1 : 1) + v14);
                v15 = *(uint32_u *)&g_147bd7964;
            } else {
                v15 = v14;
            }
            v16 = *(ptr_u *)&g_147bd7968;
            *(uint32_u *)&g_147bd7964 = v15 + 1;
            v17 = a1->f0x20_64;
            v18 = ((char *)(v16)) + (uint64_t)(uint32_t)v15 * 40;
            *(uint64_u *)(((char *)(v18)) + 32) = v17;
            *(v256_u *)v18 = *(v256_u *)a1;
        } else {
            sub_140004b40(((struct s_140004b40_0 *)(&g_147bd78e0)));
            v19 = *(uint32_u *)&g_147bd7964;
            if (v19 == *(uint32_u *)&g_147bd7960) {
                sub_145ced8e0((v19 > 1 ? v19 >> 1 : 1) + v19);
                v20 = *(uint32_u *)&g_147bd7964;
            } else {
                v20 = v19;
            }
            v21 = *(ptr_u *)&g_147bd7968;
            *(uint32_u *)&g_147bd7964 = v20 + 1;
            v22 = ((char *)(v21)) + (uint64_t)(uint32_t)v20 * 40;
            *(uint64_u *)(((char *)(v22)) + 32) = a1->f0x20_64;
            *(v256_u *)v22 = *(v256_u *)a1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
            v17 = __clobbered_r9;
        }
        v23 = a2->f0x52_8;
        if (((((v23 & 2) == 0) | ~v23) & 1) == 0) {
            a2->f0x52_8 = v23 & 0xfd;
            sub_142b371d0(((uint64_t)(v8)), a2->f0x48_64, ((uint64_t)(a1)), (v17 & 0xffffffffffffff00) | 1, 0, 0);
            if (a2->f0x50_8 == 0 || (a1->f0x0_64 | a1->f0x8_64) == 0) {
                v10 = 0;
            } else {
                ((struct class_146259810 *)((struct class_146259810 *)local_100))->ctor(((struct s_1400016d0_33 *)(v8)), a1->f0x10_64, 1);
                v24 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                v24->vt->vf1(v24, local_100, 0);
                class_146209880__dtor((struct class_146209880 *)local_100);
                v10 = (uint64_t)local_100;
            }
        }
    }
    v2 = (struct s_142b372f0_32 *)sub_145162130(*(uint32_u *)(((char *)(v8)) + 156));
    if (v2 == NULL) {
        return (v10 & 0xffffffffffffff00) | 3;
    }
    if ((uint8_t)sub_141818bc0(((struct s_141818bc0_0 *)(v8))) == 0) {
        v25 = v2->f0x3c_32;
        if (v25 == 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 4;
        }
        v26 = (void *)v2->f0x40_64;
        v27 = v26;
        for (;;) {
            v28 = ((struct s_142b372f0_35 *)(*(ptr_u *)v27));
            v2 = (struct s_142b372f0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 5);
            if (v28 == NULL) {
                return (uint64_t)v2;
            }
            if (v28->f0xf4_32 == 0) goto continue_b45;
            v29 = 68;
            v30 = 0;
            do {
                if ((*(uint8_t *)(v28->f0xf8_64 + v29) & 1) == 0) goto break_b48;
                if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v8)), ((struct s_140001830_35 *)(&g_147bd7a00))) != 0) {
                    return (uint64_t)v2;
                }
                if ((int8_t)v28->f0x10c_8 <= -1 && v28->f0x10e_8 < 4) goto break_b48;
                v30 = v30 + 1;
                v29 = v29 + 80;
            } while (v30 < v28->f0xf4_32);
        continue_b45:
            v27 = ((char *)(v27)) + 8;
            if ((uint64_t)v27 == (uint64_t)v26 + ((uint64_t)v25 << 3)) {
                return (uint64_t)v2;
            }
        }
    } else {
        v31 = v2->f0x2c_32;
        if (v31 == 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 4;
        }
        v32 = (void *)v2->f0x30_64;
        v33 = 0;
        for (;;) {
            v34 = ((struct s_14006aa70_0 *)(*(ptr_u *)(((char *)(v32)) + v33)));
            v2 = (struct s_142b372f0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 5);
            if (v34 == NULL) {
                return (uint64_t)v2;
            }
            if ((uint8_t)sub_14509fb10(v34) == 0) break;
            v33 = v33 + 8;
            if ((uint64_t)v31 << 3 == v33) {
                return (uint64_t)v2;
            }
        }
    }
break_b48:
    if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v8)), ((struct s_140001830_35 *)(&g_147bd7a20))) == 0) {
        v35 = *(uint32_u *)(((char *)(v8)) + 188);
        if (v35 != 0) {
            if (0.0f >= as_f32((uint32_t)sub_14004bd60(v35))) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | 6;
            }
        }
    }
    return 0;
}

int8_t sub_142b37710(struct s_142b37710_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v7, v11, v12, v15, v16, v17, v18, v20, v22, v26, v27, v40, v53, v70, v74, v75,
        v78, v79, v80, v81, v93;
    struct s_142b37710_32 *v2;
    void *v5, *v9, *v13, *v25, *v30, *v35, *v36, *v72, *v76, *v96;
    uint64_t v6, v8, v19, v23, v24, v28, v32, v33, v34, v41, v45, v46, v47, v50, v51, v52, v61, v62, v63,
        v64, v66, v71, v82, v97, v99, v100, v101;
    uint128_t v10, v14, v37, v38, v39, v69, v73, v77, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v94, v95;
    struct s_142b37710_33 *v21;
    struct s_142b37710_34 *v29;
    struct s_142b37710_35 *v31, *v44, *v49, *v60, *v67, *v68, *v98;
    bool v42;
    uint16_t v43, v48, v65;
    v256_t v54, v55, v56, v57, v58, v59;
    uint64_t local_e20;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint128_t local_db8;
    uint8_t local_da8[40];
    uint8_t local_d80[1224];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    v1 = a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0 & 1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return 0 & 1;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a2 >> 22) {
        return 0 & 1;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return 0 & 1;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0 & 1;
    }
    v6 = v1 * v2->f0x8_32;
    v7 = *(uint32_u *)&g_147bd7990;
    if (v7 != 0) {
        v8 = a1->f0x10_64;
        v9 = *(ptr_u *)&g_147bd7998;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = (uint32_t)v8 >> 7;
        for (;;) {
            v12 = v11 & (v7 - 1);
            v13 = ((char *)(v9)) + (uint64_t)v12 * 784;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                for (;;) {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(((char *)(v13)) + 16 + v17 * 48 + 16) == v8) {
                        v18 = (v12 << 4) | v17;
                        if (v18 == -1) goto break_b16;
                        v19 = (v18 != -1 ? (v17 & 0xf) * 48 + ((uint64_t)v9 + (uint64_t)(v18 >> 4) * 784) + 16 : 0) + 40;
                        goto L_b22;
                    }
                    v20 = (v16 - 1) & v16;
                    if (v20 == 0) break;
                    v16 = v20;
                }
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b16:
    v21 = (struct s_142b37710_33 *)sub_144f97130(48);
    if (v21 != NULL) {
        v21->f0x10_64 = 0;
        *(uint128_u *)v21 = 0;
        v21->f0x18_64 = 0x20ffffffff;
        v21->f0x20_32 = 0;
        v21->f0x24_8 = 0;
        v21->f0x28_8 = 0;
    }
    *(uint64_u *)&local_8b8[32] = a1->f0x20_64;
    *(v256_u *)local_8b8 = *(v256_u *)a1;
    *(ptr_u *)local_890 = v21;
    sub_145c3f390(((struct s_1400155c0_1 *)(local_da8)), ((struct s_140001830_35 *)(local_8b8)));
    if (*(uint8_t *)&local_da8[16] == 0) {
        v22 = *(uint32_u *)&local_da8[12];
        v23 = v22 >> 4;
        v24 = v22 & 0xf;
        v25 = *(ptr_u *)local_da8;
    } else {
        v26 = *(uint32_u *)&local_da8[12];
        v25 = *(ptr_u *)local_da8;
        v27 = v26 & 0xf;
        v23 = v26 >> 4;
        v28 = v27 * 48 + (v23 * 784 + (uint64_t)v25);
        *(uint64_u *)(v28 + 48) = *(uint64_u *)&local_8b8[32];
        *(v256_u *)(v28 + 16) = *(v256_u *)local_8b8;
        *(ptr_u *)(v28 + 56) = v21;
        v24 = v27;
    }
    v19 = ((uint32_t)(v24 * 3) << 4) + (v23 * 784 + (uint64_t)v25) + 56;
L_b22:
    v29 = ((struct s_142b37710_34 *)(*(ptr_u *)v19));
    if (v29 == NULL) {
        return 0 & 1;
    }
    v30 = *(ptr_u *)&g_14ab56e38;
    if (v30 == NULL) {
        sub_144e71130(v29->f0x18_32);
        v29->f0x1e_16 = 0;
        v29->f0x20_32 = 0;
        v31 = (struct s_142b37710_35 *)v29->f0x0_64;
        if (v31 == NULL) {
            v29->f0x28_8 = v29->f0x28_8 & 0xfe;
            return 0 & 1;
        }
        memset(v31, 0, (uint32_t)v29->f0x1c_16 << 6);
        if (v29->f0x1c_16 != 0) {
            v32 = 0;
            v33 = 42;
            do {
                v32 = v32 + 1;
                v34 = v29->f0x0_64 + v33;
                *(uint64_u *)(v34 - 10) = 0xffffffff00000000;
                *(uint8_t *)v34 = 0;
                *(uint16_u *)(v34 - 2) = 0xffff;
                v33 = v33 + 64;
            } while (v32 < v29->f0x1c_16);
        }
    } else {
        v35 = ((char *)(v5)) + v6;
        v36 = ((char *)(v35)) + 112;
        local_dc8 = *(uint128_t *)v36;
        sub_144dc3790(&local_dc8, local_8b8);
        local_dd8 = *(uint128_t *)(((char *)(v30)) + 112);
        sub_144dc3790(&local_dd8, &local_db8);
        v37 = v_fsub32x4(*(uint128_t *)local_8b8, local_db8);
        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) >= 400.0f)) {
            v40 = v29->f0x20_32;
            if (v40 != 4) {
                v41 = v40;
            } else {
                v42 = v29->f0x1e_16 == 0;
                v29->f0x28_8 = (v29->f0x28_8 & 0xfe) | v42;
                if (!v42) {
                    *(ptr_u *)local_8b8 = local_da8;
                    *(ptr_u *)&local_8b8[8] = (void *)sub_142b38100;
                    *(ptr_u *)&local_8b8[16] = (void *)sub_140004380;
                    *(ptr_u *)&local_8b8[24] = (void *)sub_140004380;
                    v43 = v29->f0x1e_16;
                    v44 = (struct s_142b37710_35 *)v29->f0x0_64;
                    sub_14115f210(v44, ((char *)((void *)v44)) + ((uint32_t)v43 << 6), v43, ((struct s_140007b80_0 *)(local_8b8)));
                }
                if (v29->f0x1e_16 != 0) {
                    v45 = 32;
                    v46 = 0;
                    for (;;) {
                        v47 = sub_14540d1f0(*(uint32_u *)(v29->f0x0_64 + v45));
                        v48 = v29->f0x1e_16;
                        if (v47 == (uint64_t)v35) break;
                        v46 = v46 + 1;
                        if (v46 >= v48) goto L_b46;
                        v45 = v45 + 64;
                    }
                    v29->f0x28_8 = (v29->f0x28_8 & 0xfe) | ((uint32_t)v48 - 1 == (uint32_t)v46);
                }
            L_b46:
                v41 = v29->f0x20_32;
            }
            if ((uint32_t)v41 == 3) {
                return v29->f0x28_8 & 1;
            }
            sub_144e71130(v29->f0x18_32);
            v29->f0x1e_16 = 0;
            v29->f0x20_32 = 0;
            v49 = (struct s_142b37710_35 *)v29->f0x0_64;
            if (v49 != NULL) {
                memset(v49, 0, (uint32_t)v29->f0x1c_16 << 6);
                if (v29->f0x1c_16 != 0) {
                    v50 = 0;
                    v51 = 42;
                    do {
                        v50 = v50 + 1;
                        v52 = v29->f0x0_64 + v51;
                        *(uint64_u *)(v52 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v52 = 0;
                        *(uint16_u *)(v52 - 2) = 0xffff;
                        v51 = v51 + 64;
                    } while (v50 < v29->f0x1c_16);
                }
            }
            *(uint32_u *)&local_418[368] = 0;
            *(uint128_u *)&local_418[376] = 0;
            *(ptr_u *)&local_418[392] = local_288;
            *(uint32_u *)&local_418[384] = 6;
            *(uint64_u *)&local_288[48] = 128;
            *(uint32_u *)&local_288[568] = 0;
            sub_1451ae520(((struct s_14010a590_0 *)(local_da8)));
            if (*(uint8_t *)(*(uint64_u *)local_da8 + 30) != 3) {
                memcpy(local_8b8, local_da8, 1264);
            } else {
                v53 = *(uint32_u *)&local_da8[36];
                *(v256_u *)local_8b8 = *(v256_u *)local_da8;
                *(uint64_u *)&local_8b8[32] = 256;
                if (v53 != 0) {
                    if (v53 >= 257) {
                        *(uint32_u *)&local_8b8[32] = v53;
                    }
                    memcpy(local_890, local_d80, (uint64_t)v53 << 2);
                    *(uint32_u *)&local_8b8[36] = v53;
                }
                v54 = *(v256_u *)&local_d80[1024];
                v55 = *(v256_u *)&local_d80[1101];
                v56 = *(v256_u *)&local_d80[1088];
                *(v256_u *)&local_890[1056] = *(v256_u *)&local_d80[1056];
                v57 = *(v256_u *)&local_d80[1144];
                *(v256_u *)&local_890[1101] = v55;
                *(v256_u *)&local_890[1088] = v56;
                *(v256_u *)&local_890[1024] = v54;
                v58 = *(v256_u *)&local_d80[1176];
                *(v256_u *)local_418 = v57;
                v59 = *(v256_u *)&local_d80[1192];
                *(v256_u *)&local_418[32] = v58;
                *(v256_u *)&local_418[48] = v59;
            }
            *(ptr_u *)local_8b8 = local_418;
            *(ptr_u *)&local_418[376] = v29;
            if (v29->f0x20_32 == 3) {
                sub_144e71130(v29->f0x18_32);
                v29->f0x1e_16 = 0;
                v29->f0x20_32 = 0;
                v60 = (struct s_142b37710_35 *)v29->f0x0_64;
                if (v60 == NULL) goto L_b81;
                memset(v60, 0, (uint32_t)v29->f0x1c_16 << 6);
                if (v29->f0x1c_16 != 0) {
                    v61 = 0;
                    v62 = 42;
                    do {
                        v61 = v61 + 1;
                        v63 = v29->f0x0_64 + v62;
                        *(uint64_u *)(v63 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v63 = 0;
                        *(uint16_u *)(v63 - 2) = 0xffff;
                        v62 = v62 + 64;
                    } while (v61 < v29->f0x1c_16);
                }
            }
            v64 = v29->f0x0_64;
            if (v64 == 0) {
            L_b81:
                sub_144ec6720();
                v65 = v29->f0x1c_16;
                v66 = (uint32_t)v65 << 6;
                v67 = (struct s_142b37710_35 *)sub_144f97130(v66);
                if (v65 != 0 && v67 != NULL) {
                    v68 = v67;
                    do {
                        *(v256_u *)(((char *)((void *)v68)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v68 = v256(0, 0, 0, 0);
                        v68->f0x20_64 = 0xffffffff00000000;
                        v68->f0x28_16 = 0xffff;
                        v68 = ((struct s_1400dd220_37 *)(((char *)((void *)v68)) + 64));
                    } while ((uint64_t)v68 != (uint64_t)v67 + v66);
                }
                v29->f0x0_64 = (uint64_t)v67;
                sub_144ec6670();
                v29->f0x24_8 = 1;
                v64 = v29->f0x0_64;
            }
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8b8)), ((void *)(v64)), v29->f0x1c_16, 0);
            *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = v29;
            *(uint64_u *)&local_890[1096] = 8196;
            *(uint64_u *)&local_890[1104] = 0xa00000;
            sub_144f2b0e0(local_da8);
            v69 = *(uint128_t *)v36;
            local_de8 = v69;
            sub_144dc3790(&local_de8, &local_e18);
            sub_140d0d180(&local_e20, ((struct s_14000b830_32 *)(*(uint64_u *)(((char *)(v35)) + 32))));
            v70 = *(uint32_u *)&g_147bd79a0;
            if (v70 != 0) {
                v71 = local_e20;
                v72 = *(ptr_u *)&g_147bd79a8;
                v73 = (uint8_t)v71 & 0x7f;
                v74 = (uint32_t)v71 >> 7;
                for (;;) {
                    v75 = v74 & (v70 - 1);
                    v76 = ((char *)(v72)) + (uint64_t)v75 * 528;
                    v77 = *(uint128_t *)v76;
                    v78 = movemask8x16(v_eq8x16(v77, v_shuffle8x16(v73, v73, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v78 != 0) {
                        v79 = (uint16_t)v78;
                        do {
                            v80 = ctz32(v79);
                            if (*(uint64_u *)(((char *)(v76)) + 16 + (v80 << 5)) != v71) goto continue_142b37e9a;
                            v81 = (v75 << 4) | v80;
                            if (v81 == -1) goto break_b71;
                            v82 = ((v80 & 0xf) << 5) + ((uint64_t)v72 + (uint64_t)(v81 >> 4) * 528);
                            v83 = *(uint32_u *)(v82 + 32);
                            v84 = *(uint32_u *)(v82 + 36);
                            v85 = *(uint32_u *)(v82 + 40);
                            v86 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v87 = v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), *(uint128_u *)(((char *)(v35)) + 96), v_fmuladd32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), *(uint128_u *)(((char *)(v35)) + 80), v_fmuladd32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), *(uint128_u *)(((char *)(v35)) + 64), v69)));
                            v88 = v_shuffle32x4(v87, v69, 0, 1, 2, 7);
                            v89 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v86, v86), v88));
                            v90 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v89));
                            v91 = v_shuffle32x4(v_shuffle32x4(v87, v_fmuladd32x4(v_fneg32x4(v89), u128(0x4200000042000000, 0x4200000042000000), v88), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v69), 0, 1, 2, 7);
                            v92 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v91, v91, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            local_e18 = v_fmuladd32x4(v_shuffle64x2(v92, v92, 1, 3), 0x4200000042000000, v91);
                            goto break_b71;
                        continue_142b37e9a:
                            v93 = (v79 - 1) & v79;
                            v79 = v93;
                        } while (v79 != 0);
                    }
                    if (movemask8x16(v_select8x16(v77, v_neg8x16(v77), v77) & v_ne8x16(v77, 0)) != 0) break;
                    v74 = v75 + 1;
                }
            }
        break_b71:
            v94 = local_e18;
            v95 = *(uint128_t *)local_da8;
            v96 = (void *)sub_144febb80(local_8b8);
            local_e08 = v94;
            local_df8 = v95;
            sub_1451ae4b0(v96, &local_df8, &local_e08);
            sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), 1);
            *(uint64_u *)&local_288[48] = 128;
            *(uint32_u *)&local_418[388] = 0;
            v97 = *(uint64_u *)&local_418[392];
            if ((uint64_t)local_288 != v97 && v97 != 0) {
                sub_144d9c130(v97);
            }
            *(uint32_u *)&local_418[384] = 6;
            *(uint64_u *)&local_418[392] = 0;
            ((void (*)(FD_ANYARGS))sub_144f67c80)(local_8b8,   &v41);
            return v29->f0x28_8 & 1;
        }
        sub_144e71130(v29->f0x18_32);
        v29->f0x1e_16 = 0;
        v29->f0x20_32 = 0;
        v98 = (struct s_142b37710_35 *)v29->f0x0_64;
        if (v98 != NULL) {
            memset(v98, 0, (uint32_t)v29->f0x1c_16 << 6);
            if (v29->f0x1c_16 != 0) {
                v99 = 0;
                v100 = 42;
                do {
                    v99 = v99 + 1;
                    v101 = v29->f0x0_64 + v100;
                    *(uint64_u *)(v101 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v101 = 0;
                    *(uint16_u *)(v101 - 2) = 0xffff;
                    v100 = v100 + 64;
                } while (v99 < v29->f0x1c_16);
            }
        }
    }
    v29->f0x28_8 = v29->f0x28_8 & 0xfe;
    return 0 & 1;
}

int8_t sub_142b38100(uint64_t a1, struct s_142b38100_1 *a2, struct s_142b38100_2 *a3)
{
    return a2->f0x2c_f32 > a3->f0x2c_f32;
}

struct s_142b38110_0 *sub_142b38110(struct s_142b38110_0 *a1, struct s_142b38110_1 *a2)
{
    uint64_t v1, v2;

    a1->f0x20_64 = a2->f0x20_64;
    *(v256_u *)a1 = *(v256_u *)a2;
    a1->f0x28_64 = 5;
    v1 = a2->f0x28_64;
    if ((((uint32_t)v1 > 5) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v2 = v1;
    } else {
        if ((uint32_t)(v1 >> 32) >= 6) {
            a1->f0x28_32 = (uint32_t)(v1 >> 32);
        }
        memcpy(((char *)((void *)a1)) + 48, ((char *)((void *)a2)) + 48, (uint64_t)(uint32_t)(v1 >> 32) << 2);
        v2 = a2->f0x28_64;
    }
    a1->f0x28_64 = v2;
    a2->f0x28_64 = 5;
    return a1;
}

void sub_142b38190(struct s_142b38190_0 *a1)
{
    uint32_t v1, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v23, v28, v30, v32, v33, v34;
    void *v2, *v7, *v19, *v20, *v24, *v26, *v29, *v31;
    uint64_t v3, v18, v25, v27;
    uint128_t v4, v8;
    uint8_t v21, v22;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bd78e0)));
    v1 = *(uint32_u *)&g_147bd7930;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_147bd7938;
    } else {
        v3 = a1->f0x10_64;
        v2 = *(ptr_u *)&g_147bd7938;
        v4 = (uint8_t)v3 & 0x7f;
        v5 = (uint32_t)v3 >> 7;
        for (;;) {
            v6 = v5 & (v1 - 1);
            v7 = ((char *)(v2)) + (uint64_t)v6 * 2320;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint64_u *)(((char *)(v7)) + 16 + v11 * 144 + 16) != v3) goto continue_142b38218;
                    v12 = v11 | (v6 << 4);
                    if (v12 == -1) goto break_b16;
                    v13 = v1 << 4;
                    if (v12 == v13) {
                        v14 = v12;
                        v15 = v12;
                        goto L_b18;
                    }
                    v14 = v12;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v14 >> 4) * 2320 + (v14 & 0xf)))) {
                            v15 = v13;
                            goto L_b18;
                        }
                        v16 = v14 + 1;
                        if (v13 == v16) {
                            v15 = v13;
                            goto L_b17;
                        }
                        v14 = v16;
                    }
                continue_142b38218:
                    v17 = (v10 - 1) & v10;
                    v10 = v17;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b16:
    v15 = v1 << 4;
L_b17:
    v14 = v15;
L_b18:
    v18 = (uint64_t)(v14 >> 4) * 2320 + (v14 & 0xf) * 144;
    if (v18 == (uint64_t)(v1 & 0xfffffff) * 2320) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0))); return;
    }
    v19 = ((char *)(v2)) + (v18 + 16);
    v20 = ((char *)(v19)) + 128;
    v21 = *(uint8_t *)v20;
    if (v21 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0))); return;
    }
    *(uint8_t *)v20 = v21 - 1;
    if (v21 != 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0))); return;
    }
    v22 = *(uint8_t *)(((char *)(v19)) + 130);
    if ((v22 & 1) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0))); return;
    }
    if ((v22 & 4) != 0) {
        v23 = *(uint32_u *)&g_147bd7964;
        if (v23 != 0) {
            v24 = *(ptr_u *)&g_147bd7968;
            v25 = a1->f0x10_64;
            v26 = v24;
            v27 = ((uint64_t)v23 << 3) + ((uint64_t)v23 << 5);
            while (*(uint64_u *)(((char *)(v26)) + 16) != v25) {
                if (v27 == 40) goto L_b31;
                v26 = ((char *)(v26)) + 40;
                v27 = v27 - 40;
            }
            v28 = v23 - 1;
            v29 = ((char *)(v24)) + (uint64_t)v28 * 40;
            if (v29 != v26) {
                *(uint64_u *)(((char *)(v26)) + 32) = *(uint64_u *)(((char *)(v29)) + 32);
                *(v256_u *)v26 = *(v256_u *)v29;
            }
            *(uint32_u *)&g_147bd7964 = v28;
        }
    }
L_b31:
    sub_1409a3810(a1->f0x10_64);
    sub_145437da0(a1->f0x10_64, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    while (v15 != v14) {
        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v14 >> 4) * 2320 + (v14 & 0xf)))) {
            v15 = v14;
            goto L_b37;
        }
        v30 = v14 + 1;
        v14 = v30;
    }
L_b37:
    sub_1409a3990(v15);
    v31 = *(ptr_u *)&g_147bd7938;
    v32 = *(uint32_u *)&g_147bd7930 << 4;
    if (v32 == 0) {
        v33 = 0;
    } else {
        v33 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v31)) + (uint64_t)(v33 >> 4) * 2320 + (v33 & 0xf)))) break;
            v34 = v33 + 1;
            if (v32 == v34) {
                v33 = v32;
                break;
            }
            v33 = v34;
        }
    }
    *(ptr_u *)&g_147bd7920 = v31;
    *(uint32_u *)&g_147bd7928 = v32;
    *(uint32_u *)&g_147bd792c = v33;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0))); return;
}

void *sub_142b38400(void *a1, void *a2)
{
    uint64_t v1, v2;

    if (a2 == a1) {
        return a1;
    }
    *(uint64_u *)a1 = 5;
    v1 = *(uint64_u *)a2;
    if ((((uint32_t)v1 > 5) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v2 = v1;
    } else {
        if ((uint32_t)(v1 >> 32) >= 6) {
            *(uint32_u *)a1 = (uint32_t)(v1 >> 32);
        }
        memcpy(((char *)(a1)) + 8, ((char *)(a2)) + 8, (uint64_t)(uint32_t)(v1 >> 32) << 2);
        v2 = *(uint64_u *)a2;
    }
    *(uint64_u *)a1 = v2;
    *(uint64_u *)a2 = 5;
    return a1;
}

int32_t sub_142b38480(struct s_142b38480_0 *a1, void *a2)
{
    uint8_t v1, v19;
    struct s_142b38480_32 *v2;
    uint32_t v3, v4, v5, v9, v10, v13, v14, v15, v16, v21;
    uint64_t v6, v17, v18;
    void *v7, *v11;
    uint128_t v8, v12;
    v256_t v20;
    uint32_t local_3c;
    uint8_t local_38[24];

    v1 = a1->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    local_3c = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    sub_140d0cf70(((struct s_140d0cf70_0 *)(local_38)), &local_3c);
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bd78e0)));
    v4 = *(uint32_u *)&g_147bd7930;
    if (v4 == 0) {
        v5 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
        return v5;
    }
    v6 = *(uint64_u *)&local_38[16];
    v7 = *(ptr_u *)&g_147bd7938;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = (uint32_t)v6 >> 7;
    for (;;) {
        v10 = v9 & (v4 - 1);
        v11 = ((char *)(v7)) + (uint64_t)v10 * 2320;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(((char *)(v11)) + 16 + v15 * 144 + 16) != v6) goto continue_142b38552;
                v16 = (v10 << 4) | v15;
                v17 = (v15 & 0xf) * 144 + ((uint64_t)v7 + (uint64_t)(v16 >> 4) * 2320);
                v18 = v16 != -1 ? v17 + 16 : 0;
                if (v16 == -1) {
                    v5 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
                    return v5;
                }
                v19 = *(uint8_t *)(v17 + 146);
                if (((((v19 & 2) == 0) | ~v19) & 1) != 0) {
                    v5 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
                    return v5;
                }
                v20 = *(v256_u *)(v18 + 48);
                *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(v18 + 80);
                *(v256_u *)a2 = v20;
                v5 = 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
                return v5;
            continue_142b38552:
                v21 = (v14 - 1) & v14;
                v14 = v21;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    v5 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
    return v5;
}

void sub_142b385f0(struct s_142b385f0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v7, v8, v11, v12, v13, v14, v15, v16, v23, v26, v27, v33, v37, v47, v52, v54,
        v55, v60, v62, v63, v66, v67, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79;
    void *v2, *v9, *v20, *v21, *v22, *v36, *v39, *v41, *v48, *v51, *v53, *v58, *v59, *v61, *v68;
    uint64_t v5, v17, v18, v19, v24, v28, v29, v30, v31, v34, v35, v38, v40, v49, v50, v56, v57, v64;
    uint128_t v6, v10, v65, v69;
    struct s_142b385f0_32 *v25;
    struct s_142b385f0_34 *v32;
    uint8_t v42, v43, v44, v45;
    struct class_1462b03e0 *v46;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[40];
    uint8_t local_118[17];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bd78e0)));
    v1 = *(uint32_u *)&g_147bd7930;
    local_158 = (uint64_t)a1;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_147bd7938;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = a1->f0x10_64;
        v2 = *(ptr_u *)&g_147bd7938;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = (uint32_t)v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = ((char *)(v2)) + (uint64_t)v8 * 2320;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(((char *)(v9)) + 16 + v13 * 144 + 16) == v5) {
                        if ((v13 | (v8 << 4)) == -1) goto break_b9;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
                        return;
                    }
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    break_b9:
        v15 = v1 << 4;
        if (v15 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v3 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v3 >> 4) * 2320 + (v3 & 0xf)))) {
                    v4 = v15;
                    break;
                }
                v16 = v3 + 1;
                if (v15 == v16) {
                    v3 = v15;
                    v4 = v15;
                    break;
                }
                v3 = v16;
            }
        }
    }
    v17 = (uint64_t)(v1 & 0xfffffff) * 2320;
    v18 = (uint64_t)(v3 >> 4) * 2320 + (v3 & 0xf) * 144;
    if (v18 == v17) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
        return;
    }
    v19 = v18 + 16;
    for (;;) {
        v20 = ((char *)(v2)) + v19;
        v21 = ((char *)(v20)) + 120;
        if (*(uint64_u *)v21 == a2) {
            v22 = ((char *)(v20)) + 112;
            v23 = *(uint32_u *)v22;
            v24 = (uint64_t)v23 & 0x1ffff;
            if (v24 != 0x1ffff) {
                v25 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
                if (v25 != NULL) {
                    v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                    if (((v26 >> 17) & 0x3ff) == v23 >> 22) {
                        v27 = v25->f0x30_32;
                        if ((v26 & v27) == v27) {
                            v28 = v25->f0x0_64;
                            if (v28 != 0) {
                                v29 = (uint32_t)v24 * v25->f0x8_32;
                                *(uint64_u *)&local_148[32] = 0;
                                *(uint128_t *)local_148 = 0;
                                *(uint128_u *)&local_148[12] = 0;
                                v30 = v28 + v29;
                                local_150 = v30;
                                if ((uint8_t)sub_140d0d1a0(((struct s_140d0cf70_0 *)(local_148)), ((void *)(v30)), a2) != 0) {
                                    v31 = *(uint64_u *)&local_148[16];
                                    if (v31 == *(uint64_u *)(local_158 + 16)) {
                                        v32 = (struct s_142b385f0_34 *)local_158;
                                        sub_141d68f70(((struct s_1400155c0_1 *)(local_118)), ((struct s_140001830_35 *)(v32)));
                                        v33 = *(uint32_u *)&local_118[12];
                                        if (*(uint8_t *)&local_118[16] == 0) {
                                            v34 = v33 >> 4;
                                            v35 = v33 & 0xf;
                                            v36 = *(ptr_u *)local_118;
                                        } else {
                                            v36 = *(ptr_u *)local_118;
                                            v37 = v33 & 0xf;
                                            v34 = v33 >> 4;
                                            v38 = v37 * 144 + (v34 * 2320 + (uint64_t)v36);
                                            *(uint64_u *)(v38 + 48) = v32->f0x20_64;
                                            *(v256_u *)(v38 + 16) = *(v256_u *)v32;
                                            *(uint64_u *)(v38 + 64) = 0x3f800000;
                                            *(uint64_u *)(((char *)((void *)(v38 + 64))) + 8) = 0;
                                            *(uint64_u *)(v38 + 80) = 0x3f80000000000000;
                                            *(uint64_u *)(((char *)((void *)(v38 + 80))) + 8) = 0;
                                            *(uint64_u *)(v38 + 96) = 0;
                                            *(uint64_u *)(((char *)((void *)(v38 + 96))) + 8) = 0x3f800000;
                                            *(uint128_t *)(v38 + 112) = 0;
                                            *(uint32_u *)(v38 + 128) = 0x1ffff;
                                            *(uint64_u *)(v38 + 136) = 0;
                                            v35 = v37;
                                        }
                                        v39 = ((char *)(v20)) + 130;
                                        v40 = ((uint32_t)(v35 * 9) << 4) + (v34 * 2320 + (uint64_t)v36);
                                        v41 = (void *)(v40 + 146);
                                        v42 = *(uint8_t *)(v40 + 144);
                                        v43 = (*(uint8_t *)v41 & 0xfe) | (*(uint8_t *)v39 & 1);
                                        *(uint8_t *)v41 = v43;
                                        *(uint64_u *)(v40 + 136) = *(uint64_u *)v21;
                                        v44 = (v43 & 0xfb) | (*(uint8_t *)v39 & 4);
                                        *(uint8_t *)v41 = v44;
                                        v45 = *(uint8_t *)v39 & 2;
                                        *(uint8_t *)v41 = (v44 & 0xfd) | v45;
                                        *(uint32_u *)(v40 + 128) = *(uint32_u *)v22;
                                        if (v45 != 0 && v42 != 0 && (*(uint64_u *)local_148 | *(uint64_u *)&local_148[8]) != 0) {
                                            ((struct class_146259810 *)((struct class_146259810 *)local_118))->ctor(((struct s_1400016d0_33 *)(local_150)), v31, 0);
                                            v46 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                                            v46->vt->vf1(v46, local_118, 0);
                                            class_146209880__dtor((struct class_146209880 *)local_118);
                                        }
                                        v47 = *(uint32_u *)&g_147bd7964;
                                        if (v47 != 0) {
                                            v48 = *(ptr_u *)&g_147bd7968;
                                            v49 = *(uint64_u *)(((char *)(v20)) + 16);
                                            v50 = 0;
                                            for (;;) {
                                                v51 = ((char *)(v48)) + v50;
                                                if (*(uint64_u *)(((char *)(v51)) + 16) == v49) break;
                                                v50 = v50 + 40;
                                                if (((uint64_t)v47 << 3) + ((uint64_t)v47 << 5) == v50) goto L_b53;
                                            }
                                            v52 = v47 - 1;
                                            v53 = ((char *)(v48)) + (uint64_t)v52 * 40;
                                            if (v53 != v51) {
                                                *(uint64_u *)(((char *)(v51)) + 32) = *(uint64_u *)(((char *)(v53)) + 32);
                                                *(v256_u *)v51 = *(v256_u *)v53;
                                            }
                                            *(uint32_u *)&g_147bd7964 = v52;
                                            if (v52 == *(uint32_u *)&g_147bd7960) {
                                                sub_145ced8e0((v52 > 1 ? v52 >> 1 : 1) + v52);
                                                v54 = *(uint32_u *)&g_147bd7964;
                                                v55 = v54 + 1;
                                                v56 = v54;
                                                v48 = *(ptr_u *)&g_147bd7968;
                                            } else {
                                                v55 = v47;
                                                v56 = v52;
                                            }
                                            v57 = *(uint64_u *)&local_148[32];
                                            *(uint32_u *)&g_147bd7964 = v55;
                                            v58 = ((char *)(v48)) + v56 * 40;
                                            *(uint64_u *)(((char *)(v58)) + 32) = v57;
                                            *(v256_u *)v58 = *(v256_u *)local_148;
                                        }
                                    L_b53:
                                        v59 = ((char *)(v20)) + 16;
                                        sub_1409a3810(*(uint64_u *)v59);
                                        v60 = *(uint32_u *)&g_147bd7930;
                                        v61 = *(ptr_u *)&g_147bd7938;
                                        if (v60 == 0) {
                                            v62 = 0;
                                            v63 = 0;
                                        } else {
                                            v64 = *(uint64_u *)v59;
                                            v65 = (uint8_t)v64 & 0x7f;
                                            v66 = (uint32_t)v64 >> 7;
                                            for (;;) {
                                                v67 = v66 & (v60 - 1);
                                                v68 = ((char *)(v61)) + (uint64_t)v67 * 2320;
                                                v69 = *(uint128_t *)v68;
                                                v70 = movemask8x16(v_eq8x16(v69, v_shuffle8x16(v65, v65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v70 != 0) {
                                                    v71 = (uint16_t)v70;
                                                    do {
                                                        v72 = ctz32(v71);
                                                        if (*(uint64_u *)(((char *)(v68)) + 16 + v72 * 144 + 16) != v64) goto continue_142b38b25;
                                                        v73 = v72 | (v67 << 4);
                                                        if (v73 == -1) {
                                                            v74 = v60;
                                                            goto break_b63;
                                                        }
                                                        sub_1409a3990(v73);
                                                        v74 = *(uint32_u *)&g_147bd7930;
                                                        v61 = *(ptr_u *)&g_147bd7938;
                                                        goto break_b63;
                                                    continue_142b38b25:
                                                        v75 = (v71 - 1) & v71;
                                                        v71 = v75;
                                                    } while (v71 != 0);
                                                }
                                                if (movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0)) != 0) {
                                                    v74 = v60;
                                                    break;
                                                }
                                                v66 = v67 + 1;
                                            }
                                        break_b63:
                                            v76 = v74 << 4;
                                            if (v76 == 0) {
                                                v62 = 0;
                                                v63 = 0;
                                            } else {
                                                v63 = 0;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v61)) + (uint64_t)(v63 >> 4) * 2320 + (v63 & 0xf)))) {
                                                        v62 = v76;
                                                        goto L_b70;
                                                    }
                                                    v77 = v63 + 1;
                                                    v63 = v77;
                                                } while (v76 != v63);
                                                v62 = v76;
                                                v63 = v76;
                                            }
                                        }
                                    L_b70:
                                        *(ptr_u *)&g_147bd7920 = v61;
                                        *(uint32_u *)&g_147bd7928 = v62;
                                        *(uint32_u *)&g_147bd792c = v63;
                                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
                                        return;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v78 = v4;
        if (v3 == v4) goto continue_b35;
        v79 = v3 + 1;
        for (;;) {
            if (v79 >= v4) {
                if (v79 == v4) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v79 >> 4) * 2320 + (v79 & 0xf)))) {
                v78 = v79;
                goto continue_b35;
            }
            v79 = v79 + 1;
        }
    continue_b35:
        v19 = (uint64_t)(v78 >> 4) * 2320 + (v78 & 0xf) * 144 + 16;
        if (v19 == v17 + 16) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
            return;
        }
        v3 = v78;
    }
}

void sub_142b38be0(void *a1, uint64_t a2)
{
    uint32_t v1, v5, v6, v9, v10, v11, v12, v16, v22;
    uint128_t v2, v4, v8;
    void *v3, *v7, *v14, *v15, *v17, *v21;
    uint64_t v13, v18, v19, v20;
    uint64_t local_30;
    uint128_t local_28;

    v1 = *(uint32_u *)&g_147bd7980;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint128_t *)a1;
    v3 = *(ptr_u *)&g_147bd7988;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = (uint32_t)a2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint64_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 24) != a2) goto continue_142b38c4d;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return;
                }
                local_28 = v2;
                sub_145335670(&local_28, &local_30);
                v13 = (uint64_t)v3 + (uint64_t)(v12 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24;
                v14 = *(ptr_u *)(v13 + 32);
                v15 = (void *)(v13 + 28);
                v16 = *(uint32_u *)v15;
                if (v16 == 0) {
                    v17 = v14;
                } else {
                    v18 = local_30;
                    v17 = v14;
                    v19 = (uint64_t)v16 << 3;
                    while (*(uint64_u *)v17 != v18) {
                        if (v19 == 8) {
                            return;
                        }
                        v17 = ((char *)(v17)) + 8;
                        v19 = v19 - 8;
                    }
                }
                if ((uint64_t)v17 == (uint64_t)v14 + ((uint64_t)v16 << 3)) {
                    return;
                }
                v20 = v16 - 1;
                v21 = ((char *)(v14)) + (v20 << 3);
                if (v21 != v17) {
                    *(uint64_u *)v17 = *(uint64_u *)v21;
                    v20 = *(uint32_u *)v15 - 1;
                }
                *(uint32_u *)v15 = v20;
                return;
            continue_142b38c4d:
                v22 = (v10 - 1) & v10;
                v10 = v22;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

void sub_142b38d10(void *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_147bd7974;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147bd7978;
    v3 = 0;
    while (*(uint64_u *)(((char *)(v2)) + (v3 << 3)) != (uint64_t)a1) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    sub_14112ea40((uint32_t)v3); return;
}

int32_t sub_142b38d40(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v6, v7, v10, v11, v12, v13, v14;
    uint64_t v3;
    void *v4, *v8;
    uint128_t v5, v9;
    uint32_t local_3c;
    uint8_t local_38[24];

    local_3c = a1;
    sub_140d0cf70(((struct s_140d0cf70_0 *)(local_38)), &local_3c);
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bd78e0)));
    v1 = *(uint32_u *)&g_147bd7930;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
        return v2;
    }
    v3 = *(uint64_u *)&local_38[16];
    v4 = *(ptr_u *)&g_147bd7938;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = (uint32_t)v3 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = ((char *)(v4)) + (uint64_t)v7 * 2320;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(((char *)(v8)) + 16 + v12 * 144 + 16) != v3) goto continue_142b38dd3;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    v2 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
                    return v2;
                }
                *(uint8_t *)a2 = *(uint8_t *)(((char *)(v4)) + (uint64_t)(v13 >> 4) * 2320 + (v12 & 0xf) * 144 + 145);
                v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
                return v2;
            continue_142b38dd3:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0)));
    return v2;
}

void sub_142b38e40(uint64_t a1, void *a2)
{
    uint8_t v1;
    void *v2, *v8, *v43, *v45, *v47, *v52;
    uint64_t v3, v16, v35, v36, v37, v38, v39, v40, v41, v42, v44, v46, v48;
    bool v4;
    uint32_t v5, v6, v7, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v49, v50, v51, v54, v55;
    uint128_t v9, v53;

    if (a1 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bd78e0)));
    v1 = (uint8_t)a1 & 0x7f;
    v2 = *(ptr_u *)&g_147bd79a8;
    v3 = *(uint32_u *)&g_147bd79a0;
    for (;;) {
        v4 = (uint32_t)v3 == 0;
        if (v4) {
            v5 = 0;
        } else {
            v6 = (uint32_t)a1 >> 7;
            for (;;) {
                v7 = v6 & (uint32_t)(v3 - 1);
                v8 = ((char *)(v2)) + (uint64_t)v7 * 528;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint64_u *)(((char *)(v8)) + 16 + (v12 << 5)) != a1) goto continue_142b38f03;
                        v13 = (uint32_t)v3 << 4;
                        v14 = v12 | (v7 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                            v16 = v15 >> 4;
                            v17 = v15 & 0xf;
                            *(uint128_t *)(((char *)(v2)) + v16 * 528 + (v17 << 5) + 32) = *(uint128_t *)a2;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0))); return;
                        }
                        v18 = v14;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 528 + (v18 & 0xf)))) {
                                v15 = v18;
                                v16 = v15 >> 4;
                                v17 = v15 & 0xf;
                                *(uint128_t *)(((char *)(v2)) + v16 * 528 + (v17 << 5) + 32) = *(uint128_t *)a2;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0))); return;
                            }
                            v19 = v18 + 1;
                            v18 = v19;
                        } while (v13 != v18);
                        v15 = v13;
                        v16 = v15 >> 4;
                        v17 = v15 & 0xf;
                        *(uint128_t *)(((char *)(v2)) + v16 * 528 + (v17 << 5) + 32) = *(uint128_t *)a2;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0))); return;
                    continue_142b38f03:
                        v20 = (v11 - 1) & v11;
                        v11 = v20;
                    } while (v11 != 0);
                }
                v21 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
                if (v21 != 0) break;
                v6 = v7 + 1;
            }
            v22 = *(uint32_u *)&g_147bd79a4;
            if (v22 != (uint32_t)v3 * 1392 / 100) {
                v23 = ctz32(v21);
                v24 = (uint32_t)v3 << 4;
                v25 = (v7 << 4) | v23;
                *(uint8_t *)(((char *)(v8)) + v23) = v1;
                *(uint32_u *)&g_147bd79a4 = v22 + 1;
                if (v25 == v24) {
                    v26 = v24;
                    v27 = v26 & 0xf;
                    v16 = v26 >> 4;
                    *(uint64_u *)(((char *)(v2)) + v16 * 528 + (v27 << 5) + 16) = a1;
                    v17 = v27;
                    break;
                }
                v28 = v25;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v28 >> 4) * 528 + (v28 & 0xf)))) goto continue_142b39176;
                    v29 = v28;
                    v30 = v29 & 0xf;
                    v16 = v29 >> 4;
                    *(uint64_u *)(((char *)(v2)) + v16 * 528 + (v30 << 5) + 16) = a1;
                    v17 = v30;
                    *(uint128_t *)(((char *)(v2)) + v16 * 528 + (v17 << 5) + 32) = *(uint128_t *)a2;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0))); return;
                continue_142b39176:
                    v31 = v28 + 1;
                    v28 = v31;
                } while (v24 != v28);
                v32 = v24;
                v33 = v32 & 0xf;
                v16 = v32 >> 4;
                *(uint64_u *)(((char *)(v2)) + v16 * 528 + (v33 << 5) + 16) = a1;
                v17 = v33;
                break;
            }
            v5 = v22;
        }
        v34 = v5 << 1;
        v35 = mulhi_u64((uint64_t)(v34 < 17 ? 16 : v34) * 100 + 86, 0x2f149902f149903) - 1;
        v36 = (v35 >> 1) | v35;
        v37 = (v36 >> 2) | v36;
        v38 = (v37 >> 4) | v37;
        v39 = (v38 >> 8) | v38;
        v40 = ((v39 >> 16) | v39) + 1;
        v41 = v40 >> 4;
        v42 = v41 * 528;
        v43 = (void *)sub_144d9c140(16, v42);
        *(ptr_u *)&g_147bd79a8 = v43;
        *(uint32_u *)&g_147bd79a0 = (uint32_t)(v40 >> 4);
        v44 = 0;
        do {
            *(uint64_u *)(((char *)(v43)) + v44) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v43)) + v44 + 8) = 0x8080808080808080;
            v44 = v44 + 528;
        } while (v42 != v44);
        if (!v4) {
            v45 = v2;
            do {
                v46 = 0;
                do {
                    v47 = ((char *)(v45)) + v46;
                    if (sub_overflow_s8(0, *(uint8_t *)v47)) goto continue_b21;
                    v48 = (uint64_t)v45 + 16 + (v46 << 5);
                    v49 = *(uint64_u *)v48;
                    v50 = v49 >> 7;
                    for (;;) {
                        v51 = v50 & (uint32_t)(v41 - 1);
                        v52 = ((char *)(v43)) + (uint64_t)v51 * 528;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v50 = v51 + 1;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(((char *)(v52)) + v55) = (uint8_t)v49 & 0x7f;
                    *(v256_u *)(((char *)(v52)) + (v55 << 5) + 16) = *(v256_u *)v48;
                    *(uint8_t *)v47 = 128;
                continue_b21:
                    v46 = v46 + 1;
                } while (v46 != 16);
                v45 = ((char *)(v45)) + 528;
            } while ((uint64_t)v45 != (uint64_t)(uint32_t)v3 * 528 + (uint64_t)v2);
        }
        if (v2 == NULL) {
            v2 = v43;
            v3 = (uint32_t)(v40 >> 4);
        } else {
            sub_144d9c130(((uint64_t)(v2)));
            v2 = *(ptr_u *)&g_147bd79a8;
            v3 = *(uint32_u *)&g_147bd79a0;
        }
    }
    *(uint128_t *)(((char *)(v2)) + v16 * 528 + (v17 << 5) + 32) = *(uint128_t *)a2;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0))); return;
}

void sub_142b391b0(uint64_t a1)
{
    uint32_t v1, v3, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v25, v26,
        v29, v34, v35;
    void *v2, *v8, *v23, *v27;
    uint128_t v5, v9, v24, v33;
    uint64_t v22, v28, v30, v31, v32, v36;

    if (a1 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147bd78e0)));
    v1 = *(uint32_u *)&g_147bd79a0;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_147bd79a8;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v2 = *(ptr_u *)&g_147bd79a8;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = (uint32_t)a1 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = ((char *)(v2)) + (uint64_t)v7 * 528;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(((char *)(v8)) + 16 + (v12 << 5)) != a1) goto continue_142b39245;
                    v13 = v12 | (v7 << 4);
                    if (v13 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b13;
                    }
                    v14 = v1 << 4;
                    if (v13 == v14) {
                        v4 = v13;
                        v3 = v13;
                        goto L_b13;
                    }
                    v4 = v13;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) {
                            v3 = v14;
                            goto L_b13;
                        }
                        v15 = v4 + 1;
                        if (v14 == v15) {
                            v3 = v14;
                            v4 = v3;
                            goto L_b13;
                        }
                        v4 = v15;
                    }
                continue_142b39245:
                    v16 = (v11 - 1) & v11;
                    v11 = v16;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b13:
    if (((v4 & 0xf) << 5) + (uint64_t)(v4 >> 4) * 528 == (uint64_t)(v1 & 0xfffffff) * 528) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0))); return;
    }
    while (v3 != v4) {
        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) {
            v3 = v4;
            goto L_b23;
        }
        v17 = v4 + 1;
        v4 = v17;
    }
L_b23:
    v18 = v1 - 1;
    v19 = v3 >> 4;
    v20 = v19;
    v21 = v3 & 0xf;
    for (;;) {
        v22 = v19;
        v23 = ((char *)(v2)) + v22 * 528;
        v24 = *(uint128_t *)v23;
        v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
        v26 = v25 == 0 ? 16 : ctz32(v25);
        if (v19 != v20) {
            if (v26 == 0) break;
            v27 = ((char *)(v23)) + 16;
            v28 = 0;
            while ((v29 = (*(uint32_u *)v27 >> 7) & v18, v20 - v29 + (v20 < v29 ? v1 : 0) > (v19 < v29 ? v1 : 0) + (v19 - v29))) {
                v28 = v28 + 1;
                if (v26 == v28) {
                    v30 = v26;
                    goto L_b35;
                }
                v27 = ((char *)(v27)) + 32;
            }
            v31 = v21;
            v32 = (uint64_t)v20 * 528 + (uint64_t)v2;
            *(uint8_t *)(v31 + v32) = *(uint8_t *)(((char *)(v23)) + v28);
            *(v256_u *)((v31 << 5) + v32 + 16) = *(v256_u *)v27;
            v33 = *(uint128_t *)v23;
            v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
            v30 = v34 == 0 ? 16 : ctz32(v34);
        } else {
            v30 = v26;
            v28 = v21;
        }
        v35 = v30 - 1;
        if (v35 != (uint32_t)v28) {
            v36 = (uint32_t)v28;
            *(uint8_t *)(((char *)(v23)) + v36) = *(uint8_t *)(((char *)(v23)) + v35);
            *(v256_u *)(((char *)(v23)) + (v36 << 5) + 16) = *(v256_u *)(((char *)(v23)) + ((uint64_t)v35 << 5) + 16);
            v20 = v22;
            v21 = v35;
        } else {
            v20 = v22;
            v21 = v28;
        }
    L_b35:
        if ((uint32_t)v30 != 16) break;
        v19 = (v19 + 1) & v18;
    }
    *(uint8_t *)(((char *)(v2)) + (uint64_t)v20 * 528 + v21) = 128;
    *(uint32_u *)&g_147bd79a4 = *(uint32_u *)&g_147bd79a4 - 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bd78e0))); return;
}

void sub_142b39490(uint32_t a1)
{
    uint64_t v1, v2, v3, v4, v10, v11, v12;
    uint32_t v5, v7, v8, v9, v13;
    void *v6;

    if (a1 == 8) {
        sub_142b36fe0(); return;
    }
    if (a1 != 1) {
        return;
    }
    sub_142ac7200();
    *(uint32_u *)&g_147bd7964 = 0;
    v1 = *(uint64_u *)&g_147bd7968;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147bd7968 = 0;
    *(uint32_u *)&g_147bd7960 = 0;
    sub_142ac6db0();
    v2 = *(uint64_u *)&g_147bd7948;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_147bd7948 = 0;
    *(uint32_u *)&g_147bd7940 = 0;
    *(uint32_u *)&g_147bd7974 = 0;
    v3 = *(uint64_u *)&g_147bd7978;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_147bd7978 = 0;
    *(uint32_u *)&g_147bd7970 = 0;
    *(uint32_u *)&g_147bd7954 = 0;
    v4 = *(uint64_u *)&g_147bd7958;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_147bd7958 = 0;
    *(uint32_u *)&g_147bd7950 = 0;
    sub_142ac6b30();
    v5 = *(uint32_u *)&g_147bd7990;
    v6 = *(ptr_u *)&g_147bd7998;
    v7 = v5 << 4;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 784 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = (uint64_t)(v5 & 0xfffffff) * 784;
    v11 = (uint64_t)(v8 >> 4) * 784 + (v8 & 0xf) * 48;
    if (v11 == v10) {
        sub_142ac6c70(); return;
    }
    v12 = v11 + 16;
    do {
        sub_1456e2c70(((struct class_1463708a0 *)(*(uint64_u *)(((char *)(v6)) + v12 + 40))));
        if (v8 == v7) {
            v13 = v7;
            goto continue_b28;
        }
        v13 = v8 + 1;
        for (;;) {
            if (v13 >= v7) {
                if (v13 == v7) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v13 >> 4) * 784 + (v13 & 0xf)))) goto continue_b28;
            v13 = v13 + 1;
        }
        v13 = v7;
    continue_b28:
        v12 = (uint64_t)(v13 >> 4) * 784 + (v13 & 0xf) * 48 + 16;
        v8 = v13;
    } while (v12 != v10 + 16);
    sub_142ac6c70(); return;
}
