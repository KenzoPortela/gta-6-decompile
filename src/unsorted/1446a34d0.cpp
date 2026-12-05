#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446a34d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14013d990.h"
#include "unsorted/14030c090.h"
#include "unsorted/140a12790.h"
#include "unsorted/140cfeed0.h"
#include "unsorted/14101e810.h"
#include "unsorted/14109b1c0.h"
#include "unsorted/1414941d0.h"
#include "unsorted/1414ed020.h"
#include "unsorted/14469e450.h"
#include "unsorted/1446a3370.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/14526f780.h"
#include "unsorted/145451dc0.h"

int32_t class_146662910::vf7(struct class_14638e010 *a2, uint128_t a3)
{
    uint64_t v1, v12, v21, v22, v24, v26, v27, v28, v29, v30, v36, v37, v39, v40, v47, v49, v51, v52,
        v55;
    int32_t v2, v19, v31, v32, v34, v35;
    uint128_t v3, v14, v15;
    int64_t v4, v42, v43, v44, v45, v46, v48, v50, v56;
    uint32_t v5, v7, v8, v20, v25, v33, v41, v54;
    struct s_1446a34d0_32 *v6;
    void *v9, *v10, *v11;
    uint8_t v13;
    float v16, v23, v38;
    bool v17;
    struct s_1446a34d0_34 *v18;
    struct s_1446a3a60_0 *v53;
    struct s_1446a3ad0_0 *v57;
    uint8_t local_408[32];
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint8_t local_3a0[804];

    ((struct class_146660ef0 *)((struct class_146660ef0 *)this))->vf7(a2, a3);
    local_3c8 = 0;
    local_3b8 = 0;
    v1 = sub_1414ed670(((struct class_1466d26b0 *)(((char *)((void *)a2)) + 7600)), &local_3c8, &local_3b8);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    *(uint32_u *)&local_3a0[800] = 0;
    if ((int32_t)a2->f0x1c98_32 < 1) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = local_3c8;
        v4 = 0;
        v2 = 0;
        do {
            v5 = *(uint32_u *)(((char *)((void *)a2)) + 5320 + v4 * 40 + 16);
            if (v5 == 0x1ffff) goto continue_b19;
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) goto continue_b19;
            if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b19;
            v9 = (void *)v6->f0x0_64;
            if (v9 == NULL) goto continue_b19;
            v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
            v11 = ((char *)(v10)) + 156;
            v12 = sub_14526f780(*(uint32_u *)v11);
            if (v12 == 0) goto continue_b19;
            v13 = (uint8_t)sub_1414941d0(((struct s_1400016d0_33 *)(v10)));
            local_3e8 = *(uint128_t *)(((char *)(v10)) + 112);
            sub_144dc3790(&local_3e8, &local_3d8);
            v14 = v_fsub32x4(v3, local_3d8);
            v15 = v_fmul32x4(v14, v14);
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            if (v16 > 1600.0f) {
                sub_140d00480(((struct s_1400016d0_33 *)(v10)), 12);
                v13 = 1;
            }
            v17 = sub_144f3ea40(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)v11) + 1616))), 429) != 0;
            v2 = v2 + (uint32_t)v17;
            v18 = (struct s_1446a34d0_34 *)sub_145451dc0(((void *)(v12)));
            if (v17 || v13 != 0 || v18->f0x344_32 == 57) goto continue_b19;
            v19 = *(uint32_u *)&local_3a0[800];
            v20 = v19 + 1;
            *(uint32_u *)&local_3a0[800] = v20;
            v21 = (uint64_t)local_408 + ((int64_t)v19 << 4);
            *(ptr_u *)(v21 + 104) = v10;
            *(float_u *)(v21 + 112) = v16;
            if (v19 < 1) goto continue_b19;
            v22 = (uint64_t)local_408 + ((uint64_t)v20 << 4);
            v23 = *(float_u *)(v22 + 96);
            v24 = *(uint64_u *)(v22 + 88);
            v25 = *(uint32_u *)(v22 + 100);
            v26 = (uint64_t)v20 - 2;
            v27 = (uint64_t)v20 - 1;
            for (;;) {
                v28 = v26 >> 1;
                v29 = (uint64_t)local_408 + (v28 << 4);
                if (!(v23 > *(float_u *)(v29 + 112))) break;
                *(uint128_u *)(local_408 + (v27 << 4) + 104) = *(uint128_u *)(v29 + 104);
                if (v26 <= 1) {
                    v27 = 0;
                    break;
                }
                v26 = v28 - 1;
                v27 = v28;
            }
            v30 = (uint64_t)local_408 + (v27 << 4);
            *(uint64_u *)(v30 + 104) = v24;
            *(float_u *)(v30 + 112) = v23;
            *(uint32_u *)(v30 + 116) = v25;
        continue_b19:
            v4 = v4 + 1;
        } while (v4 < (int32_t)a2->f0x1c98_32);
        v1 = *(uint32_u *)&local_3a0[800];
    }
    v31 = (int32_t)v1 / 2;
    v32 = v31 < 2 ? v31 : 2;
    if (v32 > v2) {
        v33 = 0;
        do {
            v34 = *(uint32_u *)&local_3a0[800];
            if (v34 < 2) {
                v35 = v34;
            } else {
                v36 = (int64_t)v34 << 4;
                v37 = (uint64_t)local_408 + v36;
                v38 = *(float_u *)(v37 + 96);
                v39 = v37 + 88;
                v40 = *(uint64_u *)v39;
                v41 = *(uint32_u *)(v37 + 100);
                *(uint128_u *)v39 = *(uint128_u *)local_3a0;
                v42 = v36 - 16;
                v43 = (v42 >> 4) - 1;
                v44 = v43 >> 1;
                if (v44 < 1) {
                    v45 = 0;
                } else {
                    v46 = 0;
                    do {
                        v47 = v46 << 1;
                        v45 = v47 + 1;
                        v48 = v47 + 2;
                        if (!(*(float_u *)(local_408 + (v45 << 4) + 112) > *(float_u *)(local_408 + (v48 << 4) + 112))) {
                            v45 = v48;
                        }
                        *(uint128_u *)(local_408 + (v46 << 4) + 104) = *(uint128_u *)(local_408 + (v45 << 4) + 104);
                        v46 = v45;
                    } while (v46 < v44);
                }
                if (((uint8_t)v42 & 0x10) == 0 && v45 == v44) {
                    *(uint128_u *)(local_408 + (v44 << 4) + 104) = *(uint128_u *)(local_408 + (v43 << 4) + 104);
                    v45 = v43;
                }
                if (v45 >= 1) {
                    for (;;) {
                        v49 = v45 - 1;
                        v50 = v49 >> 1;
                        v51 = (uint64_t)local_408 + (v50 << 4);
                        if (!(v38 > *(float_u *)(v51 + 112))) break;
                        *(uint128_u *)(local_408 + (v45 << 4) + 104) = *(uint128_u *)(v51 + 104);
                        if (v49 <= 1) {
                            v45 = 0;
                            break;
                        }
                        v45 = v50;
                    }
                }
                v52 = (uint64_t)local_408 + (v45 << 4);
                *(uint64_u *)(v52 + 104) = v40;
                *(float_u *)(v52 + 112) = v38;
                *(uint32_u *)(v52 + 116) = v41;
                v35 = *(uint32_u *)&local_3a0[800];
            }
            v53 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_3a0 + ((int64_t)v35 << 4) - 16)));
            *(uint32_u *)&local_3a0[800] = v35 - 1;
            if (v53 != NULL) {
                sub_1446a3a60(v53);
            }
            v54 = v33 + 1;
            v33 = v54;
        } while (v33 != (uint32_t)(v32 - v2));
        v1 = *(uint32_u *)&local_3a0[800];
    }
    if ((int32_t)v1 < 1) {
        return v1;
    }
    v55 = (uint64_t)local_3a0;
    v56 = 0;
    do {
        v57 = ((struct s_1400016d0_33 *)(*(ptr_u *)v55));
        if (v57 != NULL) {
            sub_1446a3ad0(v57);
            v1 = *(uint32_u *)&local_3a0[800];
        }
        v56 = v56 + 1;
        v55 = v55 + 16;
    } while (v56 < (int32_t)v1);
    return v1;
}

void class_146662910__vf9(uint64_t a1, uint64_t a2, void *a3)
{
    sub_14101ec80(a3, 0x72c90b9c, 1.0f, 2000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0x17a29b58, 15.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0xcb9b46ed, 10.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0xfa835e0b, 10.0f, 5000, 1, 0, 0, 0);
    return;
}

void *class_146662910__vf13(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x62a2d593;
    return a2;
}

void class_146662910__vf16(uint64_t a1, struct s_1446a3a00_1 *a2, uint8_t a3)
{
    sub_14469ea40(a2->f0x9c_32, a3);
    if (sub_14526f780(a2->f0x9c_32) == 0) {
        return;
    }
    if ((a3 & 1) != 0) {
        sub_1446a3a60(a2); return;
    }
    sub_1446a3ad0(a2); return;
}

void sub_1446a3a60(struct s_1446a3a60_0 *a1)
{
    struct s_1446a3a60_32 *v1;

    v1 = (struct s_1446a3a60_32 *)sub_14526f780(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_140d005a0(((struct s_140d005a0_0 *)(((char *)((void *)v1)) + 5408)));
        v1->f0x1520_8 = v1->f0x1520_8 | 4;
        sub_140d00480(a1, 50);
        sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(v1))), 55, 0, 0x2710, 21);
    }
    return;
}

void sub_1446a3ad0(struct s_1446a3ad0_0 *a1)
{
    struct s_1446a3ad0_32 *v1;

    v1 = (struct s_1446a3ad0_32 *)sub_14526f780(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_140d005a0(((struct s_140d005a0_0 *)(((char *)((void *)v1)) + 5408)));
        v1->f0x1520_8 = v1->f0x1520_8 | 1;
        sub_140d00480(a1, 49);
        sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(v1))), 49, 0, 1000, 21);
    }
    return;
}
