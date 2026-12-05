#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d3a3f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140080df0.h"
#include "unsorted/140114490.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/14038d440.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14044cb70.h"
#include "unsorted/140de50d0.h"
#include "unsorted/140e6d980.h"
#include "unsorted/141817330.h"
#include "unsorted/141a53340.h"
#include "unsorted/144ae6e90.h"
#include "unsorted/144b38450.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e52850.h"
#include "unsorted/144f02c90.h"
#include "unsorted/145203960.h"
#include "unsorted/145453850.h"

uint64_t class_146372d30__vf11(uint64_t a1, struct s_142d3a3f0_1 *a2)
{
    uint32_t v1, v19, v28, v30, v31, v32;
    struct s_142d3a3f0_36 *v2;
    void *v3, *v4, *v11, *v12, *v33, *v34, *v41, *v46;
    struct s_142d3a3f0_37 *v5;
    uint64_t v6, v7, v8, v10, v15, v16, v17, v20, v21, v22, v25, v26, v36, v37, v38, v40, v42, v43, v45;
    bool v9, v18, v23, v27, v39, v44;
    struct s_144f02e30_0 *v13;
    struct s_142d3a3f0_38 *v14;
    struct s_142d3a3f0_32 *v24;
    struct s_142d3a3f0_34 *v29;
    struct s_142d3a3f0_35 *v35;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e52850(v1) == 0) {
        v2 = (struct s_142d3a3f0_36 *)sub_144da10f0(v1);
        if (v2 != NULL) {
            v3 = (void *)v2->f0x650_64;
            v4 = (void *)v2->f0x660_64;
            if (sub_145203960(v3, v4, 430, 1) != 0) {
                return 0;
            }
            if (sub_145203960(v3, v4, 218, 1) != 0) {
                return 0;
            }
        }
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) {
                __trap("bp");
            }
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = v5->f0x20_64;
            v9 = v6 == v8;
            v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
            if (v6 != v8) {
                v6 = v9 ? v6 : v8;
            } else {
                break;
            }
        }
        v5->f0x10_32 = v5->f0x10_32 + 1;
        v10 = v5->f0x28_64 + v7;
        *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
        v11 = (void *)v5->f0x0_64;
        if (v11 == NULL) {
            __trap("bp");
        }
        v12 = ((char *)(v11)) + v5->f0x8_32 * (uint32_t)v6;
        if (v5->f0x18_64 != 0) {
            sub_14004c030(v5, v12);
        }
        ((struct class_1466d3810 *)((struct class_1466d3810 *)v12))->ctor(0);
    } else {
        v13 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
        if (v13 == NULL) {
            v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v15 = v14->f0x20_64;
            for (;;) {
                if ((uint32_t)v15 == 0x1fffe) {
                    __trap("bp");
                }
                v16 = (uint32_t)v15;
                v17 = v14->f0x20_64;
                v18 = v15 == v17;
                v14->f0x20_64 = v18 ? (*(uint32_u *)(v14->f0x28_64 + (v16 << 2)) & 0x1ffff) | (v15 & 0xffffffff00000000) : v17;
                if (v18) {
                    v19 = v16;
                    break;
                }
                v15 = v18 ? v15 : v17;
            }
        } else {
            v20 = sub_144f02e30(v13, 0);
            if (v20 == 0) {
                v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v21 = v14->f0x20_64;
                for (;;) {
                    if ((uint32_t)v21 == 0x1fffe) {
                        __trap("bp");
                    }
                    v16 = (uint32_t)v21;
                    v22 = v14->f0x20_64;
                    v23 = v21 == v22;
                    v14->f0x20_64 = v23 ? (*(uint32_u *)(v14->f0x28_64 + (v16 << 2)) & 0x1ffff) | (v21 & 0xffffffff00000000) : v22;
                    if (v23) {
                        v19 = v16;
                        break;
                    }
                    v21 = v23 ? v21 : v22;
                }
            } else {
                v24 = (struct s_142d3a3f0_32 *)sub_145453850(a2);
                if (v24 == NULL) {
                    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v25 = v14->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v25 == 0x1fffe) {
                            __trap("bp");
                        }
                        v16 = (uint32_t)v25;
                        v26 = v14->f0x20_64;
                        v27 = v25 == v26;
                        v14->f0x20_64 = v27 ? (*(uint32_u *)(v14->f0x28_64 + (v16 << 2)) & 0x1ffff) | (v25 & 0xffffffff00000000) : v26;
                        if (v25 != v26) {
                            v25 = v27 ? v25 : v26;
                        } else {
                            v19 = v16;
                            break;
                        }
                    }
                } else {
                    if (v24->f0x28_16 >= 2) {
                        v28 = *(uint32_u *)(v24->f0x20_64 + 40);
                        if (v28 != 0x1ffff) {
                            v29 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                            v30 = v28 & 0x1ffff;
                            v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
                            if ((~v31 & v29->f0x30_32) == 0) {
                                v32 = v31 & 0x7fe0000;
                                if (v32 == (v28 & 0xfffe0000)) {
                                    v33 = (void *)v29->f0x0_64;
                                    if (v33 != NULL) {
                                        v34 = ((char *)(v33)) + v30 * v29->f0x8_32;
                                        sub_142d3a960(((struct s_1400016d0_33 *)(v34)), __noarg, v32);
                                        v35 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                        v36 = v35->f0x20_64;
                                        for (;;) {
                                            if ((uint32_t)v36 == 0x1fffe) break;
                                            v37 = (uint64_t)(uint32_t)v36 << 2;
                                            v38 = v35->f0x20_64;
                                            v39 = v36 == v38;
                                            v35->f0x20_64 = v39 ? (*(uint32_u *)(v35->f0x28_64 + v37) & 0x1ffff) | (v36 & 0xffffffff00000000) : v38;
                                            if (v36 == v38) {
                                                v35->f0x10_32 = v35->f0x10_32 + 1;
                                                v40 = v35->f0x28_64 + v37;
                                                *(uint32_u *)v40 = *(uint32_u *)v40 | v35->f0x30_32;
                                                v41 = (void *)v35->f0x0_64;
                                                if (v41 == NULL) break;
                                                v12 = ((char *)(v41)) + v35->f0x8_32 * (uint32_t)v36;
                                                if (v35->f0x18_64 != 0) {
                                                    sub_14004c030(v35, v12);
                                                }
                                                ((struct class_1466d8180 *)((struct class_1466d8180 *)v12))->ctor(((void *)(v20)), v34, 0);
                                                *(uint8_t *)(((char *)(v12)) + 866) = 1;
                                                return (uint64_t)v12;
                                            }
                                            v36 = v39 ? v36 : v38;
                                        }
                                        __trap("bp");
                                    }
                                }
                            }
                        }
                    }
                    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v42 = v14->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v42 == 0x1fffe) {
                            __trap("bp");
                        }
                        v16 = (uint32_t)v42;
                        v43 = v14->f0x20_64;
                        v44 = v42 == v43;
                        v14->f0x20_64 = v44 ? (*(uint32_u *)(v14->f0x28_64 + (v16 << 2)) & 0x1ffff) | (v42 & 0xffffffff00000000) : v43;
                        if (v44) {
                            v19 = v16;
                            break;
                        }
                        v42 = v44 ? v42 : v43;
                    }
                }
            }
        }
        v14->f0x10_32 = v14->f0x10_32 + 1;
        v45 = v14->f0x28_64 + (v16 << 2);
        *(uint32_u *)v45 = *(uint32_u *)v45 | v14->f0x30_32;
        v46 = (void *)v14->f0x0_64;
        if (v46 == NULL) {
            __trap("bp");
        }
        v12 = ((char *)(v46)) + v14->f0x8_32 * v19;
        if (v14->f0x18_64 != 0) {
            sub_14004c030(v14, v12);
        }
        ((struct class_146517f10 *)((struct class_146517f10 *)v12))->ctor(0);
    }
    return (uint64_t)v12;
}

int32_t class_146372d30__vf12(uint64_t a1, struct s_142d3a790_1 *a2)
{
    uint64_t rsi;
    struct s_142d3a790_32 *v1;
    uint32_t v2;
    void *v3, *v4;

    v1 = (struct s_142d3a790_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v3 = (void *)v1->f0x650_64;
        v4 = (void *)v1->f0x660_64;
        if (sub_145203960(v3, v4, 430, 1) == 0) {
            if (sub_145203960(v3, v4, 218, 1) == 0) {
                return (rsi & 0xffffffffffffff00) | 1;
            }
        }
        v2 = 0;
    }
    return v2;
}

int32_t class_146372d30__vf38(uint64_t a1, struct s_142d3a800_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rdi;
    uint32_t v1;
    struct s_142d3a800_32 *v2;
    uint64_t v3, v4;

    v1 = a5;
    v2 = (struct s_142d3a800_32 *)sub_145453850(a2);
    if (v2 == NULL) {
        v3 = sub_144e52850(a2->f0x9c_32);
        v4 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        if ((uint8_t)sub_142d3a880(((void *)(v2->f0x20_64)), v2->f0x28_16, a2, v1) == 0) {
            return 0;
        }
        v4 = (rdi & 0xffffffffffffff00) | 1;
        if (v1 != 0) {
            return v4;
        }
        v3 = sub_144e52850(a2->f0x9c_32);
    }
    if ((uint8_t)v3 == 0) {
        return v4;
    }
    sub_142d3a960(a2, __noarg, __noarg);
    return (v4 & 0xffffffffffffff00) | 1;
}

int32_t sub_142d3a880(void *a1, uint16_t a2, void *a3, uint32_t a4)
{
    struct s_142d3a880_32 *v1;
    uint64_t v2, v4, v9, v10;
    void *v3, *v8, *v11;
    uint32_t v5, v6, v7;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = 0;
    v3 = ((char *)(a1)) + 16;
    v4 = 0;
    do {
        if (v2 >= a2) goto continue_142d3a931;
        v5 = *(uint32_u *)v3;
        if (v5 == 0x1ffff) goto continue_142d3a931;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v1->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_142d3a931;
        v8 = (void *)v1->f0x0_64;
        v9 = v6 * v1->f0x8_32 + (uint64_t)v8;
        if (((v8 == NULL) | (v9 == (uint64_t)a3)) != 0) goto continue_142d3a931;
        v10 = ((uint64_t)(sub_140de5ee0(*(uint32_u *)(v9 + 156))));
        if (v10 == 0) goto continue_142d3a931;
        v11 = (void *)(v10 + (uint64_t)a4 * 1392);
        if (*(uint8_t *)(((char *)(v11)) + 248) == 0 && *(uint8_t *)(((char *)(v11)) + 272) != 1) break;
    continue_142d3a931:
        v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v2 > 6);
        v2 = v2 + 1;
        v3 = ((char *)(v3)) + 24;
    } while (v2 != 8);
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

void sub_142d3a960(struct s_142d3a960_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1403e6780_0 *v1;
    struct s_140e6d980_0 *v2;

    v1 = (struct s_1403e6780_0 *)sub_1403e6730(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_140e6d980_0 *)sub_1403e6780(v1, 0);
        if (v2 != NULL) {
            sub_141817330(((struct class_1465ad8c0 *)(((char *)((void *)v2)) + 32)), a1, (a3 & 0xffffffffffffff00) | 1, 1);
            sub_140e6d980(v2); return;
        }
    }
    return;
}
