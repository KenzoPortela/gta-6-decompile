#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c6c270.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1403a8ee0.h"
#include "unsorted/1414209d0.h"
#include "unsorted/141743c70.h"
#include "unsorted/1417dd5b0.h"
#include "unsorted/14184eec0.h"
#include "unsorted/14186aa40.h"
#include "unsorted/14186ab20.h"
#include "unsorted/14186ab30.h"
#include "unsorted/14194b660.h"
#include "unsorted/141964df0.h"
#include "unsorted/141964eb0.h"
#include "unsorted/141986ac0.h"
#include "unsorted/141abf4f0.h"
#include "unsorted/141abfa40.h"
#include "unsorted/141abfa50.h"
#include "unsorted/141abfa70.h"
#include "unsorted/141abfab0.h"
#include "unsorted/141abfc80.h"
#include "unsorted/141d896d0.h"
#include "unsorted/141dbb650.h"
#include "unsorted/142617c40.h"
#include "unsorted/143a13c80.h"
#include "unsorted/144c235a0.h"
#include "unsorted/144c236f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145210360.h"
#include "unsorted/145227760.h"
#include "unsorted/145829030.h"
#include "unsorted/145829080.h"
#include "unsorted/1458295b0.h"
#include "unsorted/145f36450.h"
#include "unsorted/145f364e0.h"

int32_t class_146704bb0::vf14(struct s_14023cbc0_0 *a2)
{
    struct s_144c6c270_32 *v1;
    struct s_144c6c270_33 *v2, *v8, *v11, *v12, *v17;
    uint128_t v3;
    uint8_t v4, v5, v9, v10, v13, v15, v16;
    uint64_t v6, v19, v20, v21, v22, v23, v24, v25, v26;
    uint32_t v7, v18, v27;
    bool v14;
    struct s_144c6c270_34 *v28;
    uint8_t local_148[32];
    uint8_t local_128[8];

    if (this->f0x98_32 == -1) {
        return 5;
    }
    v1 = (struct s_144c6c270_32 *)this->f0x8_64;
    v2 = (struct s_144c6c270_33 *)v1->f0x58_64;
    if (v2 == NULL) {
        return 5;
    }
    v3 = sub_1450fe0a0(a2);
    this->f0xe0_32 = v3;
    this->f0xd8_32 = v2->f0x30_32;
    v4 = (this->f0xc8_8 & 0xbf) | (v2->f0x46_8 << 6);
    this->f0xc8_8 = v4;
    v5 = (v4 & 0x7f) | (*(uint8_t *)(v1->f0x58_64 + 71) << 7);
    this->f0xc8_8 = v5;
    v6 = *(uint64_u *)(v1->f0x58_64 + 56);
    this->f0xb0_64 = v6;
    v7 = *(uint32_u *)(v1->f0x58_64 + 36);
    this->f0xb8_32 = v7;
    v8 = (struct s_144c6c270_33 *)v1->f0x58_64;
    v9 = v8->f0x28_64 != 0;
    this->f0xd4_8 = v9;
    v10 = (v7 != 0) & (v6 != 0);
    this->f0xd5_8 = v10;
    if ((v10 & v9) != 0) {
        return 5;
    }
    v11 = (struct s_144c6c270_33 *)v8->f0x0_64;
    v12 = (struct s_144c6c270_33 *)((int8_t)v8->f0xf_8 < 0 ? (uint64_t)v8 : (v11 != NULL ? (uint64_t)v11 : (uint64_t)&g_14678d1bb));
    v13 = v12->f0x0_8;
    v14 = v13 != 0;
    v15 = (v5 & 0xf7) | (v14 << 3);
    this->f0xc8_8 = v15;
    if ((v10 | v9) == 0 && !v14) {
        return 5;
    }
    if (v13 == 0) {
        v16 = v15;
    } else {
        v17 = (struct s_144c6c270_33 *)v1->f0x58_64;
        if (v17 == NULL) {
            v18 = 0;
        } else {
            v18 = v17->f0x10_32;
        }
        this->f0xdc_32 = v18;
        this->f0xcc_32 = v1->f0x40_32;
        *(uint8_t *)local_128 = 0;
        sub_1403a8ee0(local_128, 256, ((void *)("%s")), v12);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_128,   &v19);
        if ((uint8_t)sub_143a1b7d0((uint32_t)v19) == 0) {
            v20 = strlen(local_128);
            if (v20 >= 5) {
                v21 = (uint64_t)local_148 + v20 + 28;
                if ((uint32_t)strcmp(((void *)(v21)), ((void *)(".bk2"))) == 0) {
                    *(uint8_t *)v21 = 0;
                }
            }
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_128,   &v22);
            if ((uint8_t)sub_143a1b7d0((uint32_t)v22) == 0) {
                v23 = (uint64_t)local_148 + strlen(local_128);
                *(uint32_u *)(v23 + 32) = 0x326b622e;
                *(uint8_t *)(v23 + 36) = 0;
            }
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_128,   &v24);
            if ((uint8_t)sub_143a1b7d0((uint32_t)v24) == 0) {
                return 5;
            }
        }
        if ((this->f0xc8_8 & 8) == 0) {
            return 5;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_128,   &v25);
        this->f0xc0_32 = v25;
        v26 = sub_144c6d420(a2, this, (uint32_t)v25);
        if ((uint8_t)v26 == 0) {
            return 5;
        }
        v1 = (struct s_144c6c270_32 *)this->f0x8_64;
        v16 = this->f0xc8_8;
    }
    this->f0xc8_8 = (v16 & 0xfe) | *(uint8_t *)(v1->f0x58_64 + 68);
    if (*(uint8_t *)(v1->f0x58_64 + 69) != 0) {
        v27 = 2;
    } else {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), local_128);
        v28 = ((struct s_1400535c0_34 *)(*(ptr_u *)local_128));
        if (v28 == NULL) {
            v27 = 2;
        } else if ((uint8_t)VCALL(v28, 18)(v28)   == 0) {
            v27 = 2;
        } else {
            sub_1402422a0(((struct class_1466fe7f0 *)(this)), ((struct s_140218d80_34 *)(v28)));
            v27 = 2;
        }
    }
    return v27;
}

void sub_144c6c510(struct class_146704bb0 *a1)
{
    uint128_t v1, v11, v15;
    uint64_t v2, v4, v21, v24, v26, v27, v28, v36, v37;
    int32_t v3, v29;
    void *v5, *v10, *v14, *v22, *v25;
    uint32_t v6, v7, v8, v9, v12, v13, v16, v17, v18, v20, v23, v30, v31, v32, v33, v35;
    float v19;
    bool v34;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[9];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab41fb0)));
    v1 = ((struct class_146704bb0 *)(a1))->sub_141abfa50();
    local_74 = v1;
    v2 = ((struct class_146704bb0 *)(a1))->sub_14184f7c0();
    v3 = (uint32_t)sub_14184f750((uint32_t)v2);
    if (v3 == -1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
        return;
    }
    v4 = (int64_t)v3 * 24;
    v5 = ((char *)((void *)g_14ab420d8)) + v4;
    v6 = *(uint32_u *)v5;
    if (v6 != 0) {
        v7 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = *(ptr_u *)(g_14ab420e0 + v4);
        v11 = (uint8_t)v9 & 0x7f;
        v12 = v9 >> 7;
        for (;;) {
            v13 = v12 & (v6 - 1);
            v14 = ((char *)(v10)) + (uint64_t)v13 * 80;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    v19 = *(float_u *)(((char *)(v14)) + ((uint64_t)v18 << 2) + 16);
                    if (!f32_lessgreater(v19, as_f32((uint32_t)v1)) && !f32_unordered(v19, as_f32((uint32_t)v1))) {
                        if ((v18 | (v13 << 4)) == -1) goto break_b11;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
                        return;
                    }
                    v20 = (v17 - 1) & v17;
                    v17 = v20;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    }
break_b11:
    v21 = (int64_t)v3 * 392;
    v22 = ((char *)((void *)&g_14ab42198)) + v21;
    sub_141abfab0(((struct s_140003fc0_0 *)(((char *)((void *)&g_14ab421a0)) + v21)), ((struct s_1400155c0_1 *)(&local_70)), &local_74);
    v23 = *(uint32_u *)&local_68[4];
    if (*(uint8_t *)&local_68[8] == 0) {
        v24 = v23 >> 4;
        v25 = (void *)local_70;
        v26 = v23 & 0xf;
    } else {
        v25 = (void *)local_70;
        v26 = v23 & 0xf;
        v24 = v23 >> 4;
        *(uint32_u *)(((char *)(v25)) + v24 * 144 + (v26 << 3) + 16) = v1;
    }
    v27 = v24 * 144 + (uint64_t)v25 + (v26 << 3) + 20;
    *(uint32_u *)v27 = *(uint32_u *)v27 - 1;
    v28 = v21 + (uint64_t)g_14ab421c8;
    v29 = *(uint32_u *)v28;
    *(uint32_u *)v28 = v29 - 1;
    if (v29 >= 2) {
        v30 = *(uint32_u *)(g_14ab421b4 + v21);
        if (v30 == 0) {
            v31 = *(uint32_u *)(g_14ab421b8 + v21);
            if (v31 == 0) goto L_b26;
            v32 = v31;
            v33 = 0;
        } else {
            *(uint64_u *)local_68 = 0;
            sub_141abfa40(a1, local_68);
            local_70 = (uint64_t)a1;
            v34 = (uint8_t)sub_141abfa70(v30, ((struct s_140007b80_0 *)(&local_70))) != 0;
            v33 = v34 ? v30 : 0;
            v35 = *(uint32_u *)(g_14ab421b8 + v21);
            if (v35 == 0) {
                if (v34) goto L_b20;
                goto L_b26;
            }
            v32 = v35;
        }
        *(uint64_u *)local_68 = 0;
        sub_141abfa40(a1, local_68);
        local_70 = (uint64_t)a1;
        if ((uint8_t)sub_141abfa70(v32, ((struct s_140007b80_0 *)(&local_70))) == 0) goto L_b26;
        goto L_b24;
    }
    v33 = *(uint32_u *)(((char *)(v22)) + ((int64_t)*(int32_u *)(g_14ab421cc + v21) << 2) + 28);
L_b20:
    if (v33 == 0) goto L_b26;
    v32 = v33;
    v33 = 0;
L_b24:
    sub_143a1b660(v32);
    v36 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    sub_143a1b5f0(v32, 0, v36);
    if (v33 != 0) {
        sub_143a1b660(v33);
        sub_143a1b5f0(v33, 0, v36);
    }
L_b26:
    if (*(uint64_u *)(g_14ab41fd8 + ((int64_t)v3 << 5)) == 0) {
        if ((uint8_t)sub_145f36450(((struct s_140052c00_37 *)(v22)), v1) != 0) {
            v37 = ((struct class_146704bb0 *)(a1))->sub_14184f7c0();
            sub_141abfc80((uint32_t)v37, 0);
            sub_141d896d0(((struct s_14184fc00_0 *)(v22)), a1);
            sub_1458291a0(((struct s_140003fc0_0 *)(v5)));
            *(uint32_u *)(g_146dd5b90 + ((int64_t)v3 << 2)) = 0xffffffff;
            if ((uint8_t)sub_145829030() != 0) {
                sub_1458295b0();
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
    return;
}

int32_t sub_144c6c7f0(struct class_146704bb0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v4, v5;
    uint64_t v2, v6, v8;
    int32_t v3;
    void *v7;
    uint32_t local_44;
    uint8_t local_40[17];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab41fb0)));
    v1 = (uint32_t)((struct class_146704bb0 *)(a1))->sub_141abfa50();
    local_44 = v1;
    v2 = ((struct class_146704bb0 *)(a1))->sub_14184f7c0();
    v3 = (uint32_t)sub_14184f750((uint32_t)v2);
    if (v3 == -1) {
        v4 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        sub_141abfab0(((struct s_140003fc0_0 *)((int64_t)v3 * 392 + 5548286368)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
        v5 = *(uint32_u *)&local_40[12];
        if (*(uint8_t *)&local_40[16] == 0) {
            v6 = v5 >> 4;
            v7 = *(ptr_u *)local_40;
            v8 = v5 & 0xf;
        } else {
            v7 = *(ptr_u *)local_40;
            v8 = v5 & 0xf;
            v6 = v5 >> 4;
            *(uint32_u *)(((char *)(v7)) + v6 * 144 + (v8 << 3) + 16) = v1;
        }
        v4 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(((char *)(v7)) + v6 * 144 + (v8 << 3) + 20) == 0);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
    return v4;
}

int32_t sub_144c6c8d0(void *a1, uint128_t a2)
{
    uint64_t v1;

    if ((uint8_t)sub_14186ab30(*(uint32_u *)(((char *)(a1)) + 36), a2) == 0) {
        if ((uint8_t)sub_14186ab30(*(uint32_u *)(((char *)(a1)) + 40), a2) == 0) {
            return 0;
        }
        v1 = 1;
    } else {
        v1 = 0;
    }
    return *(uint32_u *)(((char *)(a1)) + (v1 << 2) + 28);
}

uint64_t sub_144c6c930(struct s_144c6c930_0 *a1)
{
    float v1;

    v1 = a1->f0xcc_f32 + a1->f0x40_f32 + a1->f0xdc_f32;
    return !(v1 > 0.0f) ? 0 : (uint32_t)f32_to_i64_trunc(v1 * 1000.0f);
}

int32_t sub_144c6c960(struct class_146704bb0 *a1)
{
    struct s_144c6c960_32 *v1, *v10;
    float v2, v3, v11;
    uint128_t v4, v5, v6, v7, v8, v9, v13, v14;
    int64_t v12;
    uint32_t v15;
    uint32_t local_48;
    uint32_t local_40;

    v1 = (struct s_144c6c960_32 *)a1->f0x8_64;
    v2 = a1->f0x40_f32;
    v3 = v1->f0x44_f32;
    if (!(v3 > 1e-6f) || !(v3 >= v2)) {
        if (!(v1->f0x48_f32 > 1e-6f)) {
            return 255;
        }
        v4 = sub_145100b40(((struct class_146707380 *)(a1)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v5);
        if (!(v2 >= as_f32((uint32_t)v4) - (as_f32((uint32_t)v5) + *(float_u *)(a1->f0x8_64 + 72)))) {
            return 255;
        }
        v6 = sub_145100b40(((struct class_146707380 *)(a1)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v7);
        v8 = sub_145100b40(((struct class_146707380 *)(a1)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v9);
        v10 = (struct s_144c6c960_32 *)a1->f0x8_64;
        v11 = as_f32((uint32_t)v9) + v10->f0x48_f32;
        v12 = v10->f0x50_32;
        local_40 = 0;
        local_48 = 0x437f0000;
        v13 = insert128(v8, as_u32(as_f32((uint32_t)v8) - v11), 0, 32);
        v14 = insert128(v6, as_u32(as_f32((uint32_t)v6) - as_f32((uint32_t)v7)), 0, 32);
    } else {
        v12 = v1->f0x4c_32;
        local_40 = 0x437f0000;
        local_48 = 0;
        v13 = 0;
        v14 = (uint128_t)as_u32(v3);
    }
    v15 = f32_to_i32_trunc(as_f32((uint32_t)sub_145210d50(v12, v2, v13, v14, local_48, local_40)));
    return v15;
}

int8_t sub_144c6ca70(uint32_t a1)
{
    return a1 == 0x8df7a647;
}

void sub_144c6ca80(struct class_146704bb0 *a1)
{
    uint128_t v1, v13, v17, v31, v35, v65, v107;
    uint64_t v2, v5, v6, v7, v23, v41, v43, v45, v47, v58, v72, v75, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v94, v96, v104, v105, v109, v113, v115, v116;
    int32_t v3, v120;
    struct s_144c6ca80_32 *v4;
    uint32_t v8, v9, v10, v11, v14, v15, v18, v19, v20, v22, v26, v27, v28, v29, v32, v33, v36, v37, v38,
        v40, v44, v48, v51, v53, v54, v55, v57, v60, v61, v62, v63, v66, v67, v68, v70, v71, v73, v74,
        v76, v77, v78, v80, v81, v82, v83, v97, v98, v99, v100, v101, v103, v108, v110, v111, v112, v117,
        v118, v119;
    void *v12, *v16, *v25, *v30, *v34, *v42, *v46, *v59, *v64, *v79, *v93, *v95, *v102, *v106, *v114;
    float v21, v39, v52, v69;
    struct s_144c6ca80_33 *v24;
    struct class_146704bb0 *v49;
    struct s_14186ab20_0 *v50;
    uint8_t v56;
    uint8_t local_bc[28];
    uint64_t local_a0;
    uint8_t local_98[32];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab41fb0)));
    v1 = ((struct class_146704bb0 *)(a1))->sub_141abfa50();
    *(uint32_u *)local_bc = v1;
    *(ptr_u *)&local_bc[4] = a1;
    v2 = ((struct class_146704bb0 *)(a1))->sub_14184f7c0();
    v3 = (uint32_t)sub_14184f750((uint32_t)v2);
    if (v3 == -1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
        return;
    }
    v4 = ((struct s_141964df0_0 *)(((char *)((void *)g_14ab41fd8)) + ((int64_t)v3 << 5)));
    v5 = ((uint64_t)(sub_141964eb0(((struct s_14186ab20_0 *)(v4->f0x0_64)), v1, 0)));
    v6 = (int64_t)v3 * 24;
    v7 = v6 + (uint64_t)g_14ab420d8;
    v8 = *(uint32_u *)v7;
    if (v8 != 0) {
        v9 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v11 = (v10 >> 16) ^ v10;
        v12 = *(ptr_u *)(g_14ab420e0 + v6);
        v13 = (uint8_t)v11 & 0x7f;
        v14 = v11 >> 7;
        for (;;) {
            v15 = v14 & (v8 - 1);
            v16 = ((char *)(v12)) + (uint64_t)v15 * 80;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v18 != 0) {
                v19 = (uint16_t)v18;
                do {
                    v20 = ctz32(v19);
                    v21 = *(float_u *)(((char *)(v16)) + ((uint64_t)v20 << 2) + 16);
                    if (!f32_lessgreater(v21, as_f32((uint32_t)v1)) && !f32_unordered(v21, as_f32((uint32_t)v1))) {
                        if ((v20 | (v15 << 4)) == -1) goto break_b11;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
                        return;
                    }
                    v22 = (v19 - 1) & v19;
                    v19 = v22;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
            v14 = v15 + 1;
        }
    }
break_b11:
    v23 = (int64_t)v3 * 392;
    v24 = ((struct s_14184fc00_0 *)(((char *)((void *)&g_14ab42198)) + v23));
    if (v5 != 0) {
        v25 = ((char *)((void *)g_14ab421a0)) + v23;
        v26 = *(uint32_u *)v25;
        if (v26 == 0) {
            sub_145829080(v4, v1);
        } else {
            v27 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
            v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
            v29 = (v28 >> 16) ^ v28;
            v30 = *(ptr_u *)(g_14ab421a8 + v23);
            v31 = (uint8_t)v29 & 0x7f;
            v32 = v29 >> 7;
            for (;;) {
                v33 = v32 & (v26 - 1);
                v34 = ((char *)(v30)) + (uint64_t)v33 * 144;
                v35 = *(uint128_t *)v34;
                v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v36 != 0) {
                    v37 = (uint16_t)v36;
                    do {
                        v38 = ctz32(v37);
                        v39 = *(float_u *)(((char *)(v34)) + ((uint64_t)v38 << 3) + 16);
                        if (f32_lessgreater(v39, as_f32((uint32_t)v1)) || f32_unordered(v39, as_f32((uint32_t)v1))) goto continue_144c6cc70;
                        if ((v38 | (v33 << 4)) == -1) {
                            sub_145829080(v4, v1);
                            goto L_b31;
                        }
                        sub_141abfab0(((struct s_140003fc0_0 *)(v25)), ((struct s_1400155c0_1 *)(&local_a0)), local_bc);
                        v40 = *(uint32_u *)&local_98[4];
                        if (*(uint8_t *)&local_98[8] == 0) {
                            v41 = v40 >> 4;
                            v42 = (void *)local_a0;
                            v43 = v40 & 0xf;
                        } else {
                            v42 = (void *)local_a0;
                            v43 = v40 & 0xf;
                            v41 = v40 >> 4;
                            *(uint32_u *)(((char *)(v42)) + v41 * 144 + (v43 << 3) + 16) = v1;
                        }
                        if (*(uint32_u *)(((char *)(v42)) + v41 * 144 + (v43 << 3) + 20) == 1) {
                            sub_145829080(v4, v1);
                            goto L_b31;
                        }
                        sub_141abfab0(((struct s_140003fc0_0 *)(v25)), ((struct s_1400155c0_1 *)(&local_a0)), local_bc);
                        v44 = *(uint32_u *)&local_98[4];
                        if (*(uint8_t *)&local_98[8] == 0) {
                            v45 = v44 >> 4;
                            v46 = (void *)local_a0;
                            v47 = v44 & 0xf;
                        } else {
                            v46 = (void *)local_a0;
                            v47 = v44 & 0xf;
                            v45 = v44 >> 4;
                            *(uint32_u *)(((char *)(v46)) + v45 * 144 + (v47 << 3) + 16) = v1;
                        }
                        if (*(uint32_u *)(((char *)(v46)) + v45 * 144 + (v47 << 3) + 20) != (uint32_t)(((uint64_t)*(uint32_u *)(g_14ab421c8 + v23) << 1) + 1)) goto L_b31;
                        sub_145829080(v4, v1);
                        goto L_b31;
                    continue_144c6cc70:
                        v48 = (v37 - 1) & v37;
                        v37 = v48;
                    } while (v37 != 0);
                }
                if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                v32 = v33 + 1;
            }
            sub_145829080(v4, v1);
        }
    }
L_b31:
    if ((uint8_t)sub_14186ab30(*(uint32_u *)(g_14ab421bc + v23), v1) != 0) {
        v49 = ((struct class_146704bb0 *)(*(ptr_u *)&local_bc[4]));
    } else if ((uint8_t)sub_14186ab30(*(uint32_u *)(g_14ab421c0 + v23), v1) != 0) {
        v49 = ((struct class_146704bb0 *)(*(ptr_u *)&local_bc[4]));
    } else {
        v50 = (struct s_14186ab20_0 *)v4->f0x0_64;
        if (v50 != NULL) {
            *(uint64_u *)&local_bc[20] = 0;
            *(ptr_u *)&local_bc[12] = v24;
            *(ptr_u *)&local_98[24] = v4;
            v51 = 0;
            for (;;) {
                if (v50 != NULL) {
                    v52 = *(float_u *)(sub_14186ab20(v50) + 4);
                    sub_145829080(v4, v52);
                    v53 = ((as_u32(v52) >> 16) ^ as_u32(v52)) * 0x85ebca6b;
                    v54 = ((v53 >> 13) ^ v53) * 0xc2b2ae35;
                    v55 = (v54 >> 16) ^ v54;
                    v56 = (uint8_t)v55 & 0x7f;
                    *(uint32_u *)&local_98[20] = ((uint64_t)v55 & 0xffffffffffffff00) | v56;
                    for (;;) {
                        v57 = *(uint32_u *)v7;
                        v58 = v6 + (uint64_t)g_14ab420e0;
                        v59 = *(ptr_u *)v58;
                        if (v57 == 0) {
                            v60 = 0;
                            v61 = 0;
                        } else {
                            v62 = v55 >> 7;
                            for (;;) {
                                v63 = v62 & (v57 - 1);
                                v64 = ((char *)(v59)) + (uint64_t)v63 * 80;
                                v65 = *(uint128_t *)v64;
                                v66 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v56, (uint128_t)v56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v65));
                                if (v66 != 0) {
                                    v67 = (uint16_t)v66;
                                    do {
                                        v68 = ctz32(v67);
                                        v69 = *(float_u *)(((char *)(v64)) + ((uint64_t)v68 << 2) + 16);
                                        if (v69 != v52) goto continue_144c6d035;
                                        v24 = ((struct s_14184fc00_0 *)(*(ptr_u *)&local_bc[12]));
                                        v70 = v57 << 4;
                                        v71 = v68 | (v63 << 4);
                                        if (v71 == v70) goto break_b91;
                                        v72 = v71;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v59)) + (uint64_t)((uint32_t)v72 >> 4) * 80 + ((uint32_t)v72 & 0xf)))) goto break_b91;
                                            if (v70 - 1 == (uint32_t)v72) goto break_b91;
                                            v72 = (uint32_t)(v72 + 1);
                                        }
                                    continue_144c6d035:
                                        v73 = (v67 - 1) & v67;
                                        v67 = v73;
                                    } while (v67 != 0);
                                }
                                v74 = movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0));
                                if (v74 != 0) break;
                                v62 = v63 + 1;
                            }
                            v75 = v6 + (uint64_t)g_14ab420dc;
                            v76 = *(uint32_u *)v75;
                            if (v76 != v57 * 1392 / 100) {
                                v77 = ctz32(v74);
                                v78 = (v63 << 4) | v77;
                                *(uint8_t *)(((char *)(v64)) + v77) = *(uint32_u *)&local_98[20];
                                *(uint32_u *)v75 = *(uint32_u *)v75 + 1;
                                v79 = *(ptr_u *)v58;
                                v80 = *(uint32_u *)v7 << 4;
                                if (v78 != v80) {
                                    v24 = ((struct s_14184fc00_0 *)(*(ptr_u *)&local_bc[12]));
                                    v81 = v78;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v79)) + (uint64_t)(v81 >> 4) * 80 + (v81 & 0xf)))) break;
                                        v82 = v81 + 1;
                                        if (v80 == v82) {
                                            v81 = v80;
                                            break;
                                        }
                                        v81 = v82;
                                    }
                                } else {
                                    v81 = v78;
                                    v24 = ((struct s_14184fc00_0 *)(*(ptr_u *)&local_bc[12]));
                                }
                                *(float_u *)(((char *)(v79)) + (uint64_t)(v81 >> 4) * 80 + ((uint64_t)(v81 & 0xf) << 2) + 16) = v52;
                                break;
                            }
                            v60 = v76;
                            v61 = v57;
                        }
                        v83 = v60 << 1;
                        v84 = mulhi_u64((uint64_t)(v83 < 17 ? 16 : v83) * 100 + 86, 0x2f149902f149903) - 1;
                        v85 = (v84 >> 1) | v84;
                        v86 = (v85 >> 2) | v85;
                        v87 = (v86 >> 4) | v86;
                        v88 = (v87 >> 8) | v87;
                        v89 = ((v88 >> 16) | v88) + 1;
                        v90 = (v89 & 0xfffffffffffffff0) * 5;
                        v91 = sub_144d9c140(16, v90);
                        *(uint64_u *)v58 = v91;
                        *(uint32_u *)v7 = (uint32_t)(v89 >> 4);
                        v92 = 0;
                        do {
                            *(uint64_u *)(v91 + v92) = 0x8080808080808080;
                            *(uint64_u *)(((char *)((void *)(v91 + v92))) + 8) = 0x8080808080808080;
                            v92 = v92 + 80;
                        } while (v90 != v92);
                        if (v61 != 0) {
                            v93 = v59;
                            do {
                                v94 = 0;
                                do {
                                    v95 = ((char *)(v93)) + v94;
                                    if (sub_overflow_s8(0, *(uint8_t *)v95)) goto continue_b83;
                                    v96 = (uint64_t)v93 + (v94 << 2) + 16;
                                    v97 = *(uint32_u *)v96;
                                    v98 = *(uint32_u *)v7 - 1;
                                    v99 = ((v97 >> 16) ^ v97) * 0x85ebca6b;
                                    v100 = ((v99 >> 13) ^ v99) * 0xc2b2ae35;
                                    v101 = (v100 >> 16) ^ v100;
                                    v102 = *(ptr_u *)v58;
                                    v103 = (v101 >> 7) & v98;
                                    v104 = v103 * 80;
                                    v105 = v103;
                                    for (;;) {
                                        v106 = ((char *)(v102)) + v104;
                                        v107 = *(uint128_t *)v106;
                                        v108 = movemask8x16(v_select8x16(v107, v_neg8x16(v107), v107) & v_ne8x16(v107, 0));
                                        if (v108 != 0) break;
                                        v105 = ((uint32_t)v105 + 1) & v98;
                                        v104 = v105 * 80;
                                    }
                                    v109 = ctz32(v108);
                                    *(uint8_t *)(((char *)(v106)) + v109) = (uint8_t)v101 & 0x7f;
                                    *(uint32_u *)(((char *)(v106)) + (v109 << 2) + 16) = *(uint32_u *)v96;
                                    *(uint8_t *)v95 = 128;
                                continue_b83:
                                    v94 = v94 + 1;
                                } while (v94 != 16);
                                v93 = ((char *)(v93)) + 80;
                            } while ((uint64_t)v93 != (uint64_t)v61 * 80 + (uint64_t)v59);
                        }
                        if (v59 != NULL) {
                            sub_144d9c130(((uint64_t)(v59)));
                        }
                    }
                break_b91:
                    v4 = ((struct s_141964df0_0 *)(*(ptr_u *)&local_98[24]));
                    if ((*(uint8_t *)&local_bc[20] & 1) == 0) {
                        *(uint64_u *)&local_bc[20] = (sub_141964df0(v4, local_bc, local_bc) & 0xffffffffffffff00) | 1;
                    }
                    sub_1458290e0(((struct s_14186ab20_0 *)(v4->f0x0_64)), v24);
                    v110 = *(uint32_u *)local_bc;
                    if ((uint8_t)sub_14186ab30(v24->f0x24_32, v110) != 0) {
                        v1 = v110;
                        break;
                    }
                    v111 = ((uint32_t)(uint8_t)sub_14186ab30(v24->f0x28_32, v110) - 1) | 1;
                    v1 = v110;
                } else {
                    v111 = 0xffffffff;
                }
                if (v111 != -1) break;
                if (v51 > 9) break;
                v50 = (struct s_14186ab20_0 *)v4->f0x0_64;
                v51 = v51 + 1;
            }
            v49 = ((struct class_146704bb0 *)(*(ptr_u *)&local_bc[4]));
            if ((*(uint8_t *)&local_bc[20] & 1) != 0) {
                sub_145829080(v4, v1);
            }
        } else {
            v49 = ((struct class_146704bb0 *)(*(ptr_u *)&local_bc[4]));
        }
    }
    sub_141abfab0(((struct s_140003fc0_0 *)(((char *)((void *)v24)) + 8)), ((struct s_1400155c0_1 *)(&local_a0)), local_bc);
    v112 = *(uint32_u *)&local_98[4];
    if (*(uint8_t *)&local_98[8] == 0) {
        v113 = v112 >> 4;
        v114 = (void *)local_a0;
        v115 = v112 & 0xf;
    } else {
        v114 = (void *)local_a0;
        v115 = v112 & 0xf;
        v113 = v112 >> 4;
        *(uint32_u *)(((char *)(v114)) + v113 * 144 + (v115 << 3) + 16) = v1;
    }
    v116 = v113 * 144 + (uint64_t)v114 + (v115 << 3) + 20;
    *(uint32_u *)v116 = *(uint32_u *)v116 + 1;
    v24->f0x30_32 = v24->f0x30_32 + 1;
    if ((uint8_t)sub_14186ab30(v24->f0x24_32, v1) != 0) {
        v117 = 0;
    } else {
        if ((uint8_t)sub_14186ab30(v24->f0x28_32, v1) == 0) {
            sub_1458290e0(((struct s_14186ab20_0 *)(v4->f0x0_64)), v24);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
            return;
        }
        v117 = 1;
    }
    v24->f0x34_32 = v117;
    v118 = *(uint32_u *)(((char *)((void *)v24)) + ((uint64_t)v117 << 2) + 28);
    v119 = v24->f0x16c_32;
    if (v119 != v118) {
        if ((uint8_t)sub_14184ff20(v119) == 0) {
            sub_142617c40(v24->f0x170_32, v118);
            v24->f0x17c_8 = 1;
            v24->f0x170_32 = v118;
        } else {
            v24->f0x17c_8 = 0;
            sub_142617c40(v119, v118);
            v24->f0x16c_32 = v118;
        }
    }
    if ((v49->f0xc8_8 & 0xc0) != 64) {
        *(uint64_u *)local_98 = 0;
        sub_141abfa40(v49, local_98);
        v120 = v24->f0x30_32;
        local_a0 = (uint64_t)v49;
        if (v120 >= 2) {
            if ((uint8_t)sub_141abfa70(v118, ((struct s_140007b80_0 *)(&local_a0))) != 0) {
                sub_1458290e0(((struct s_14186ab20_0 *)(v4->f0x0_64)), v24);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
                return;
            }
        }
        if ((uint8_t)sub_144c6ca70(v49->f0xc0_32) == 0) {
            sub_143a1b5f0(v118, &local_a0, 0);
        }
    }
    if ((uint8_t)sub_143a1b6f0(v118) == 0) {
        sub_141743c70(v118);
        sub_14184fe30(v118, 0);
        sub_1458290e0(((struct s_14186ab20_0 *)(v4->f0x0_64)), v24);
    } else {
        sub_143a1b690(v118);
        sub_14184fe30(v118, 0);
        sub_1458290e0(((struct s_14186ab20_0 *)(v4->f0x0_64)), v24);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
    return;
}

uint64_t sub_144c6d330(void *a1, uint128_t a2, uint128_t a3)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t v4;

    v1 = sub_14186ab30(a2, a3);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v1 = sub_14186ab30(*(uint32_u *)(((char *)(a1)) + 36), a3);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v1 = sub_14186ab30(*(uint32_u *)(((char *)(a1)) + 40), a3);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
        v2 = 0;
    }
    v3 = ((char *)(a1)) + (v2 << 2);
    v4 = *(uint32_u *)(((char *)(v3)) + 28);
    if (v4 != 0) {
        sub_14184fe30(v4, 1);
        v1 = ((uint64_t)(sub_14184ff80(v4, a2)));
        *(uint32_u *)(((char *)(v3)) + 36) = a2;
    }
    return v1;
}

void *sub_144c6d3c0(struct s_144c6d3c0_0 *a1)
{
    struct s_14186ab20_0 *v1;
    struct s_144c6d3c0_0 *v2;

    v1 = (struct s_14186ab20_0 *)a1->f0x18_64;
    if (v1 != NULL) {
        return sub_14186ab20(v1);
    }
    for (;;) {
        v2 = (struct s_144c6d3c0_0 *)a1->f0x8_64;
        if (v2 == NULL) break;
        if (v2->f0x10_64 == (uint64_t)a1) {
            break;
        } else {
            a1 = v2;
        }
    }
    return (void *)v2;
}

void sub_144c6d3f0(void *a1)
{
    struct s_144c6d3f0_32 *v1;
    struct s_141986ac0_2 *v2;

    v1 = ((struct s_141986ac0_0 *)(*(ptr_u *)a1));
    v2 = (struct s_141986ac0_2 *)v1->f0x8_64;
    sub_141986ac0(v1, ((struct s_1400016d0_33 *)(sub_14194bbc0(v1))), v2); return;
}

int32_t sub_144c6d420(struct s_144c6d420_0 *a1, struct class_146704bb0 *a2, uint32_t a3)
{
    uint64_t v1, v4, v5, v24, v28, v45, v47, v49, v50;
    int32_t v2;
    uint32_t v3, v10, v11, v12, v13, v16, v17, v20, v21, v22, v23, v29, v30, v31, v32, v35, v36, v39,
        v40, v41, v43, v44, v46;
    struct s_144c6d420_32 *v6;
    uint128_t v7, v15, v19, v34, v38;
    void *v8, *v14, *v18, *v33, *v37, *v48;
    uint16_t v9;
    float v25, v27, v42;
    bool v26;
    uint32_t local_74;
    uint8_t local_70[17];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab41fb0)));
    v1 = ((struct class_146704bb0 *)(a2))->sub_14184f7c0();
    v2 = (uint32_t)sub_14184f750((uint32_t)v1);
    if (v2 == -1) {
        if ((uint8_t)sub_145f364e0((uint32_t)v1) == 0) {
            v3 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
            return v3;
        }
        v4 = (int32_t)sub_14184f750((uint32_t)v1);
        v5 = v4 * 392;
        v6 = ((struct s_14184fc00_0 *)(((char *)((void *)g_14ab42198)) + v5));
        sub_141d896d0(v6, a2);
        *(uint32_u *)(g_14ab421b0 + v5) = a3;
        *(uint32_u *)v6 = v1;
    } else {
        v4 = v2;
        v6 = ((struct s_14184fc00_0 *)(((char *)((void *)g_14ab42198)) + (int64_t)v2 * 392));
    }
    v7 = ((struct class_146704bb0 *)(a2))->sub_141abfa50();
    v8 = ((char *)((void *)g_14ab41fd8)) + (v4 << 5);
    local_74 = v7;
    if ((uint8_t)sub_141964df0(((struct s_141964df0_0 *)(v8)), &local_74, &local_74) != 0) {
        v9 = a1->f0x78_32 == 1 ? (uint32_t)43 : 18;
        v6->f0x159_8 = (a2->f0xc8_8 >> 6) & 1;
        if (v6->f0x3c_8 == 0) {
            v10 = *(uint32_u *)&g_14ab41fa0;
            if (v10 != 0) {
                v11 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
                v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
                v13 = (v12 >> 16) ^ v12;
                v14 = *(ptr_u *)&g_14ab41fa8;
                v15 = (uint8_t)v13 & 0x7f;
                v16 = v13 >> 7;
                for (;;) {
                    v17 = v16 & (v10 - 1);
                    v18 = ((char *)(v14)) + (uint64_t)v17 * 4624;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v21 = (uint16_t)v20;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(((char *)(v18)) + 16 + v22 * 288) != a3) goto continue_144c6d7fb;
                            if ((v22 | (v17 << 4)) == -1) goto break_144c6d6ad;
                            goto L_b25;
                        continue_144c6d7fb:
                            v23 = (v21 - 1) & v21;
                            v21 = v23;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                    v16 = v17 + 1;
                }
            }
        break_144c6d6ad:
            *(uint64_u *)local_70 = 4;
            sub_143a1b040(a3, ((struct s_140072420_39 *)(local_70)));
            v24 = *(uint64_u *)&local_70[8];
            v6->f0x160_64 = v24;
            sub_141420e90(((struct s_140001550_33 *)(((char *)((void *)v6)) + 372)), v24, 1, (__clobbered_r9 & 0xffffffffffff0000) | 14, 0);
            sub_14184fc00(v6, a1);
        }
    L_b25:
        v25 = v6->f0x24_f32;
        v26 = f32_lessgreater(v25, -1.0f);
        if (v26 || f32_unordered(v25, -1.0f)) {
            v27 = v6->f0x28_f32;
            if (v27 != -1.0f) goto L_144c6d773;
        }
        if (v26 || f32_unordered(v25, -1.0f)) {
            v6->f0x38_32 = v7;
            v6->f0x28_32 = v7;
        } else {
            v6->f0x24_32 = v7;
            v6->f0x38_32 = v7;
            v28 = ((struct class_146704bb0 *)(a2))->sub_14184f7c0();
            sub_141dbb650((uint32_t)v28, v9, 0, 512, 512);
            v6->f0x170_32 = (uint32_t)((struct class_146704bb0 *)(a2))->sub_14184f7c0();
        }
    L_144c6d773:
        sub_1458290e0(((struct s_14186ab20_0 *)(*(uint64_u *)v8)), v6);
    }
    v29 = v6->f0x8_32;
    if (v29 != 0) {
        v30 = (((uint32_t)v7 >> 16) ^ (uint32_t)v7) * 0x85ebca6b;
        v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
        v32 = (v31 >> 16) ^ v31;
        v33 = (void *)v6->f0x10_64;
        v34 = (uint8_t)v32 & 0x7f;
        v35 = v32 >> 7;
        for (;;) {
            v36 = v35 & (v29 - 1);
            v37 = ((char *)(v33)) + (uint64_t)v36 * 144;
            v38 = *(uint128_t *)v37;
            v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v39 != 0) {
                v40 = (uint16_t)v39;
                do {
                    v41 = ctz32(v40);
                    v42 = *(float_u *)(((char *)(v37)) + ((uint64_t)v41 << 3) + 16);
                    if (!f32_lessgreater(v42, as_f32((uint32_t)v7)) && !f32_unordered(v42, as_f32((uint32_t)v7))) {
                        if ((v41 | (v36 << 4)) != -1) goto L_b15;
                        goto break_b13;
                    }
                    v43 = (v40 - 1) & v40;
                    v40 = v43;
                } while (v40 != 0);
            }
            if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
            v35 = v36 + 1;
        }
    }
break_b13:
    sub_141abfab0(((struct s_140003fc0_0 *)(((char *)((void *)v6)) + 8)), ((struct s_1400155c0_1 *)(local_70)), &local_74);
    if (*(uint8_t *)&local_70[16] == 1) {
        v44 = *(uint32_u *)&local_70[12];
        v45 = (uint64_t)(v44 >> 4) * 144 + *(uint64_u *)local_70 + ((uint64_t)(v44 & 0xf) << 3);
        *(uint32_u *)(v45 + 16) = local_74;
        *(uint32_u *)(v45 + 20) = 0;
    }
L_b15:
    sub_141abfab0(((struct s_140003fc0_0 *)(((char *)((void *)v6)) + 8)), ((struct s_1400155c0_1 *)(local_70)), &local_74);
    v46 = *(uint32_u *)&local_70[12];
    if (*(uint8_t *)&local_70[16] == 0) {
        v47 = v46 >> 4;
        v48 = *(ptr_u *)local_70;
        v49 = v46 & 0xf;
    } else {
        v48 = *(ptr_u *)local_70;
        v49 = v46 & 0xf;
        v47 = v46 >> 4;
        *(uint32_u *)(((char *)(v48)) + v47 * 144 + (v49 << 3) + 16) = local_74;
    }
    v50 = v47 * 144 + (uint64_t)v48 + (v49 << 3) + 20;
    *(uint32_u *)v50 = *(uint32_u *)v50 + 1;
    sub_14186aa40(((struct s_14186ab20_0 *)(*(uint64_u *)v8)), v6);
    v3 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
    return v3;
}
