#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142559610.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14013b010.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140327520.h"
#include "unsorted/140668d50.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140901c60.h"
#include "unsorted/140d11850.h"
#include "unsorted/14139e5a0.h"
#include "unsorted/1414c57d0.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/141a79b50.h"
#include "unsorted/141b87b50.h"
#include "unsorted/142b808e0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e37130.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144ef6280.h"
#include "unsorted/145049640.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/145071840.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1451ed0d0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1455db8cc.h"

void sub_142559610(struct s_142559610_0 *a1, struct s_145224ba0_1 *a2)
{
    uint32_t v1, v37, v38, v39, v46, v47, v48;
    uint64_t v2, v5, v6, v7, v9, v12, v15, v16, v18, v21, v22, v23, v25, v29, v30, v31, v33, v40, v41,
        v42, v49, v50, v51;
    void *v3, *v10, *v19, *v26, *v27, *v34, *v35;
    struct s_142559610_36 *v4;
    bool v8, v17, v24, v32, v43, v52;
    struct class_146404bd0 *v11, *v14;
    uint128_t v13, v45;
    struct s_142559610_37 *v20;
    struct s_142559610_38 *v28;
    struct s_142559610_40 *v36;
    struct class_146216120 *v44;
    struct s_142559610_35 *v53;
    uint8_t local_78[60];

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    v3 = (void *)(v2 + 75);
    if ((*(uint8_t *)v3 & 1) != 0 || (*(uint8_t *)(v2 + 215) & 1) != 0) {
        return;
    }
    if (sub_144eb7510(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(v1) + 1616))), 207) == 0) {
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v5 = v4->f0x20_64;
        if (a2 == NULL) {
            for (;;) {
                if ((uint32_t)v5 == 0x1fffe) {
                    __trap("bp");
                }
                v6 = (uint64_t)(uint32_t)v5 << 2;
                v7 = v4->f0x20_64;
                v8 = v5 == v7;
                v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000) : v7;
                if (v5 != v7) {
                    v5 = v8 ? v5 : v7;
                } else {
                    break;
                }
            }
            v4->f0x10_32 = v4->f0x10_32 + 1;
            v9 = v4->f0x28_64 + v6;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
            v10 = (void *)v4->f0x0_64;
            if (v10 == NULL) {
                __trap("bp");
            }
            v11 = ((struct class_146404bd0 *)(((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5));
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v11);
            }
            sub_145071840(((struct s_1400ff690_0 *)(local_78)));
            v12 = (uint64_t)local_78;
            v13 = 0xbf800000;
            v14 = v11;
        } else {
            for (;;) {
                if ((uint32_t)v5 == 0x1fffe) {
                    __trap("bp");
                }
                v15 = (uint64_t)(uint32_t)v5 << 2;
                v16 = v4->f0x20_64;
                v17 = v5 == v16;
                v4->f0x20_64 = v17 ? (*(uint32_u *)(v4->f0x28_64 + v15) & 0x1ffff) | (v5 & 0xffffffff00000000) : v16;
                if (v5 != v16) {
                    v5 = v17 ? v5 : v16;
                } else {
                    break;
                }
            }
            v4->f0x10_32 = v4->f0x10_32 + 1;
            v18 = v4->f0x28_64 + v15;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v4->f0x30_32;
            v19 = (void *)v4->f0x0_64;
            if (v19 == NULL) {
                __trap("bp");
            }
            v11 = ((struct class_146404bd0 *)(((char *)(v19)) + v4->f0x8_32 * (uint32_t)v5));
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v11);
            }
            sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), a2);
            v12 = (uint64_t)local_78;
            v13 = 0xbf800000;
            v14 = v11;
        }
        ((struct class_146404bd0 *)(v11))->ctor(((struct s_1401013c0_1 *)(v12)), v13, 0xffffffff);
        sub_140d16ee0(v14, 9);
        v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v21 = v20->f0x20_64;
        for (;;) {
            if ((uint32_t)v21 == 0x1fffe) break;
            v22 = (uint64_t)(uint32_t)v21 << 2;
            v23 = v20->f0x20_64;
            v24 = v21 == v23;
            v20->f0x20_64 = v24 ? (*(uint32_u *)(v20->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000) : v23;
            if (v21 == v23) {
                v20->f0x10_32 = v20->f0x10_32 + 1;
                v25 = v20->f0x28_64 + v22;
                *(uint32_u *)v25 = *(uint32_u *)v25 | v20->f0x30_32;
                v26 = (void *)v20->f0x0_64;
                if (v26 == NULL) break;
                v27 = ((char *)(v26)) + v20->f0x8_32 * (uint32_t)v21;
                if (v20->f0x18_64 != 0) {
                    sub_14004c030(v20, v27);
                }
                ((struct class_1466ca950 *)((struct class_1466ca950 *)v27))->ctor_2(v14);
                v28 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v29 = v28->f0x20_64;
                for (;;) {
                    if ((uint32_t)v29 == 0x1fffe) break;
                    v30 = (uint64_t)(uint32_t)v29 << 2;
                    v31 = v28->f0x20_64;
                    v32 = v29 == v31;
                    v28->f0x20_64 = v32 ? (*(uint32_u *)(v28->f0x28_64 + v30) & 0x1ffff) | (v29 & 0xffffffff00000000) : v31;
                    if (v29 == v31) {
                        v28->f0x10_32 = v28->f0x10_32 + 1;
                        v33 = v28->f0x28_64 + v30;
                        *(uint32_u *)v33 = *(uint32_u *)v33 | v28->f0x30_32;
                        v34 = (void *)v28->f0x0_64;
                        if (v34 == NULL) break;
                        v35 = ((char *)(v34)) + v28->f0x8_32 * (uint32_t)v29;
                        if (v28->f0x18_64 != 0) {
                            sub_14004c030(v28, v35);
                        }
                        class_14665f830__ctor_3((struct class_14665f830 *)v35, ((struct class_1466ca950 *)(v27)));
                        if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
                            sub_14139e5a0(((struct class_14665f830 *)(v35)));
                            v36 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                            v37 = ((uint64_t)v35 - v36->f0x0_64) / v36->f0x8_32;
                            v38 = (*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37;
                            v39 = v38 < 0xfffe0000 ? v38 + 0x20000 : (v37 & 0x1ffff) | 0x20000;
                            v40 = v36->f0x20_64;
                            v36->f0x10_32 = v36->f0x10_32 - 1;
                            v41 = v39 & 0x1ffff;
                            for (;;) {
                                *(uint32_u *)(v36->f0x28_64 + (v41 << 2)) = ((uint32_t)v40 & 0x1ffff) | (v39 & 0xfffe0000);
                                v42 = v36->f0x20_64;
                                v43 = v40 == v42;
                                v36->f0x20_64 = v43 ? ((v40 & 0xffffffff00000000) + 0x100000000) | v41 : v42;
                                if (v43) break;
                                v40 = v43 ? v40 : v42;
                            }
                        } else {
                            v44 = (struct class_146216120 *)sub_140871a00();
                            if (v44 != NULL) {
                                if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                                    sub_1455db8cc(&g_14ab767b8);
                                    if (*(uint32_u *)&g_14ab767b8 == -1) {
                                        *(uint64_u *)&g_14ab767a0 = 0;
                                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                        sub_1455db934(&g_14ab767b8);
                                    }
                                }
                                v45 = *(uint128_u *)&g_14ab767a0;
                                *(uint64_u *)&local_78[48] = *(uint64_u *)&g_14ab767b0;
                                *(uint128_u *)&local_78[32] = v45;
                                *(ptr_u *)local_78 = local_78;
                                *(uint32_u *)&local_78[8] = 0;
                                *(uint32_u *)&local_78[24] = 0;
                                *(uint8_t *)&local_78[28] = 0;
                                *(uint64_u *)&local_78[16] = 0xffffffff00000000;
                                *(uint32_u *)&local_78[56] = 0;
                                sub_1451eda70(((struct s_1403315c0_1 *)(local_78)));
                                ((struct class_146216120 *)(v44))->ctor(1, ((struct s_1400016d0_33 *)(v35)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 404, ((uint64_t)(local_78)), 0, 0, 0);
                                sub_140871790(a1->f0x9c_32, v44);
                                goto L_b3;
                            }
                            sub_14139e5a0(((struct class_14665f830 *)(v35)));
                            v36 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                            v46 = ((uint64_t)v35 - v36->f0x0_64) / v36->f0x8_32;
                            v47 = (*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v46 << 2)) & 0xfffe0000) | v46;
                            v48 = v47 < 0xfffe0000 ? v47 + 0x20000 : (v46 & 0x1ffff) | 0x20000;
                            v49 = v36->f0x20_64;
                            v36->f0x10_32 = v36->f0x10_32 - 1;
                            v50 = v48 & 0x1ffff;
                            for (;;) {
                                *(uint32_u *)(v36->f0x28_64 + (v50 << 2)) = ((uint32_t)v49 & 0x1ffff) | (v48 & 0xfffe0000);
                                v51 = v36->f0x20_64;
                                v52 = v49 == v51;
                                v36->f0x20_64 = v52 ? ((v49 & 0xffffffff00000000) + 0x100000000) | v50 : v51;
                                if (v49 != v51) {
                                    v49 = v52 ? v49 : v51;
                                } else {
                                    break;
                                }
                            }
                        }
                        if (v36->f0x18_64 == 0) goto L_b3;
                        sub_140189080(v36, v35);
                        goto L_b3;
                    }
                    v29 = v32 ? v29 : v31;
                }
                __trap("bp");
            }
            v21 = v24 ? v21 : v23;
        }
        __trap("bp");
    }
L_b3:
    if (*(uint8_t *)&g_1487674a0 == 1) {
        *(uint8_t *)(((char *)(sub_144e371c0(a1->f0x9c_32))) + 98) = 1;
    }
    *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
    v53 = (struct s_142559610_35 *)sub_145049640(a1->f0x9c_32);
    v53->f0x4bc_32 = *(uint32_u *)&g_14abbef40;
    sub_142b83a90(a1->f0x9c_32);
    return;
}
