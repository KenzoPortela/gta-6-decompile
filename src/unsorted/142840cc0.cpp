#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142840cc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019da0.h"
#include "unsorted/140049600.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140327dc0.h"
#include "unsorted/1403d1c40.h"
#include "unsorted/14041aa80.h"
#include "unsorted/140dbd340.h"
#include "unsorted/140df2510.h"
#include "unsorted/14123c490.h"
#include "unsorted/141b97610.h"
#include "unsorted/142085f50.h"
#include "unsorted/1426be430.h"
#include "unsorted/14270f3f0.h"
#include "unsorted/143016de0.h"
#include "unsorted/1435fc050.h"
#include "unsorted/143c551b0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144faa920.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1451e6790.h"
#include "unsorted/14529f910.h"

void sub_142840cc0(struct s_142840cc0_0 *a1, struct s_142840cc0_1 *a2)
{
    uint32_t v1, v5, v6, v7, v9, v12, v13, v15, v21, v22, v23, v26, v27, v29, v30, v35, v36, v39, v45,
        v46, v47;
    struct s_142840cc0_32 *v2;
    int32_t v3, v8, v10, v14, v19, v20, v24, v25, v31, v32, v33, v38, v43, v44, v48;
    uint64_t v4, v17, v37, v41;
    int64_t v11, v16, v18, v34, v40, v42;
    struct s_142840cc0_33 *v28;
    struct s_143c58350_0 *v49;
    uint8_t local_68[40];
    uint8_t local_40[12];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478b05a8)));
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = (struct s_142840cc0_32 *)sub_144fab120(a2->f0x9c_32);
    if (v2 == NULL) {
        *(uint32_u *)&local_40[8] = 0;
        *(uint64_u *)local_40 = 0;
        if ((uint8_t)sub_144ef6160(a2) != 0) {
            v3 = a1->f0xd90_32;
            if (v3 != 16) {
                if (v3 > 15) {
                    v4 = (uint32_t)v3;
                    goto L_b12;
                }
                v5 = v3;
            } else {
                v6 = a1->f0xd8c_32;
                a1->f0xd8c_32 = v6 != 15 ? v6 + 1 : 0;
                v5 = 15;
            }
            v7 = a1->f0xd88_32;
            v8 = v7 != 15 ? v7 + 1 : 0;
            v9 = v5 + 1;
            *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v8 << 2) + 3400) = v1;
            a1->f0xd88_32 = v8;
            a1->f0xd90_32 = v9;
            v4 = v9;
        L_b12:
            v10 = *(uint32_u *)&g_14a9ad974;
            if (v10 >= 1) {
                if ((int32_t)v4 >= 1) {
                    v11 = (uint32_t)(v10 - 1);
                    v12 = a1->f0xd8c_32;
                    v13 = *(uint32_u *)(g_14a9ad960 + (v11 << 3));
                    for (;;) {
                        v14 = v12 + (uint32_t)v4;
                        v15 = *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(v14 - ((v14 > -1 ? (uint32_t)v14 : (uint32_t)(v12 + v4 + 15)) & 0xfffffff0)) << 2) + 3400);
                        if (v13 + v15 < v1) break;
                        v16 = v11;
                        for (;;) {
                            v17 = (uint64_t)local_68 + (v16 << 2) + 40;
                            *(uint32_u *)v17 = *(uint32_u *)v17 + 1;
                            if (v16 < 1) break;
                            if (*(uint32_u *)(g_14a9ad958 + (v16 << 3)) + v15 >= v1) {
                                v16 = v16 - 1;
                            } else {
                                break;
                            }
                        }
                        if ((int32_t)v4 > 1) {
                            v4 = (uint32_t)(v4 - 1);
                        } else {
                            break;
                        }
                    }
                }
                v18 = 0;
                v19 = v10;
                do {
                    if (*(uint32_u *)(local_68 + (v18 << 2) + 40) >= *(uint32_u *)(g_14a9ad95c + (v18 << 3))) {
                        sub_142841080(((struct s_140df5050_82 *)(a1)), (uint32_t)v18, a2->f0x9c_32, 1);
                        v19 = *(uint32_u *)&g_14a9ad974;
                    }
                    v18 = v18 + 1;
                } while (v18 < v19);
            }
        }
        v20 = a1->f0xcf8_32;
        if (v20 != 16) {
            if (v20 > 15) goto L_b28;
            v21 = v20;
        } else {
            v22 = a1->f0xcf4_32;
            a1->f0xcf4_32 = v22 != 15 ? v22 + 1 : 0;
            v21 = 15;
        }
        v23 = a1->f0xcf0_32;
        v24 = v23 != 15 ? v23 + 1 : 0;
        *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v24 << 2) + 3248) = v1;
        a1->f0xcf0_32 = v24;
        a1->f0xcf8_32 = v21 + 1;
    L_b28:
        v25 = a1->f0xd44_32;
        if (v25 != 16) {
            if (v25 > 15) goto L_b32;
            v26 = v25;
        } else {
            a1->f0xd44_32 = 15;
            v27 = a1->f0xd40_32;
            a1->f0xd40_32 = v27 != 15 ? v27 + 1 : 0;
            v26 = 15;
        }
        v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v29 = (uint32_t)(((uint64_t)a2 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
        v30 = a1->f0xd3c_32;
        v31 = v30 == 15 ? 0 : v30 + 1;
        *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v31 << 2) + 3324) = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
        a1->f0xd3c_32 = v31;
        a1->f0xd44_32 = v26 + 1;
    L_b32:
        if ((uint8_t)sub_144df8950(0) == 0) {
            *(uint64_u *)local_40 = 0;
            *(uint32_u *)&local_40[8] = 0;
        } else {
            sub_144ec66f0(local_40, 3);
        }
        v32 = *(uint32_u *)g_14a9ad958;
        if (v32 < 1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b05a8))); return;
        }
        v33 = a1->f0xcf8_32;
        if (v33 >= 1) {
            v34 = (uint32_t)(v32 - 1);
            v35 = a1->f0xcf4_32;
            v36 = *(uint32_u *)(g_14a9ad944 + (v34 << 3));
            v37 = (uint32_t)v33;
            for (;;) {
                v38 = v35 + (uint32_t)v37;
                v39 = *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(v38 - ((v38 > -1 ? (uint32_t)v38 : (uint32_t)(v35 + v37 + 15)) & 0xfffffff0)) << 2) + 3248);
                if (v36 + v39 < v1) break;
                v40 = v34;
                for (;;) {
                    v41 = (uint64_t)local_68 + (v40 << 2) + 40;
                    *(uint32_u *)v41 = *(uint32_u *)v41 + 1;
                    if (v40 < 1) break;
                    if (*(uint32_u *)(g_14a9ad93c + (v40 << 3)) + v39 >= v1) {
                        v40 = v40 - 1;
                    } else {
                        break;
                    }
                }
                if ((int32_t)v37 > 1) {
                    v37 = (uint32_t)(v37 - 1);
                } else {
                    break;
                }
            }
        }
        v42 = 0;
        v43 = v32;
        do {
            if (*(uint32_u *)(local_68 + (v42 << 2) + 40) >= *(uint32_u *)(g_14a9ad940 + (v42 << 3))) {
                sub_142841080(((struct s_140df5050_82 *)(a1)), (uint32_t)v42, a2->f0x9c_32, 0);
                v43 = *(uint32_u *)g_14a9ad958;
            }
            v42 = v42 + 1;
        } while (v42 < v43);
    } else {
        v44 = a1->f0xddc_32;
        if (v44 != 16) {
            if (v44 > 15) goto L_142840d91;
            v45 = v44;
        } else {
            v46 = a1->f0xdd8_32;
            a1->f0xdd8_32 = v46 != 15 ? v46 + 1 : 0;
            v45 = 15;
        }
        v47 = a1->f0xdd4_32;
        v48 = v47 != 15 ? v47 + 1 : 0;
        *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v48 << 2) + 3476) = v1;
        a1->f0xdd4_32 = v48;
        a1->f0xddc_32 = v45 + 1;
    L_142840d91:
        v49 = (struct s_143c58350_0 *)v2->f0x1a0_64;
        if (v49 != NULL) {
            sub_143c582f0(v49, a2->f0x9c_32);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478b05a8))); return;
}

void sub_142841080(struct s_142841080_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_142841080_32 *v1;
    uint64_t v2, v4;
    struct s_142841080_33 *v3;
    struct s_1450cb0e0_0 *v5;
    uint128_t local_1c8;
    uint8_t local_1a8[8];
    uint8_t local_a8[53];
    uint8_t local_60[56];

    v1 = (struct s_142841080_32 *)sub_1451e6790(a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_142841080_33 *)sub_140327dc0(((struct s_140327dc0_0 *)(v1->f0x10_64)));
        if (v3 == NULL) {
            v2 = 0;
        } else {
            sub_140019da0(v3->f0x1c_32, local_1a8);
            v2 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)local_1a8 == 0xa7c6fe59);
        }
    }
    ((struct class_146272290 *)((struct class_146272290 *)local_1a8))->ctor_2(((struct s_1400016d0_33 *)(a1->f0x268_64)), v2);
    sub_1426be430(((struct s_1426be430_0 *)(local_1a8)), a2);
    *(uint8_t *)&local_a8[52] = a4;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
    v4 = sub_1435fe9a0(((struct s_1400016d0_33 *)(a1->f0x268_64)), a2);
    sub_141b97610(((struct s_140871b90_0 *)(local_1a8)), (uint32_t)v4);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620)));
    sub_140dbdf50(((struct s_140185da0_0 *)(local_60)));
    sub_140dbe000(((struct class_14625c0a0 *)(local_1a8)), ((struct s_140057960_0 *)(local_60)));
    if (a4 != 0) {
        local_1c8 = 0;
        sub_1430170d0(((struct class_14626b050 *)(local_1a8)), 0, 0, 0, __unset(stack_28), __unset(stack_30), 0);
    }
    *(ptr_u *)local_1a8 = (void *)&g_1467149b0;
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_a8));
    if (v5 != NULL) {
        sub_1450cb0e0(v5, local_a8);
    }
    *(uint64_u *)local_a8 = 0;
    class_146209880__dtor((struct class_146209880 *)local_1a8);
    return;
}
