#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427f8910.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140064f50.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1400fb5b0.h"
#include "unsorted/140358c00.h"
#include "unsorted/14052faa0.h"
#include "unsorted/14093bed0.h"
#include "unsorted/141d6edc0.h"
#include "unsorted/142205bd0.h"
#include "unsorted/142239eb0.h"
#include "unsorted/1422bf430.h"
#include "unsorted/1435e13b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

uint64_t sub_1427f8910(struct s_1427f8b60_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_30;

    v1 = a5;
    local_30 = (a2 << 32) | a3;
    v2 = sub_14093bed0(a4, v1);
    *(uint64_u *)sub_1427f8970(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 32)), &local_30) = v2;
    return sub_1427f8b60(a1, a4, v1);
}

void *sub_1427f8970(struct s_1427f8970_0 *a1, void *a2)
{
    uint32_t v1, v5, v11, v13;
    uint64_t v2, v4, v6, v7, v8, v14, v18, v19, v20;
    int32_t v3, v12;
    void *v9, *v17;
    struct s_1427f8970_32 *v10;
    struct s_1427f8970_33 *v15, *v16;
    struct s_1427f8970_34 *v21;
    uint64_t local_40;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v3;
        sub_144fc9930(&local_40, 0);
        v4 = sub_144d9c140(8, (int64_t)v3 << 3);
        sub_144fd9d80(local_40);
        a1->f0x0_64 = v4;
        v5 = a1->f0x8_32;
        if (v5 != 0) {
            v6 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v6 << 3)) = 0;
                v6 = v6 + 1;
            } while (v5 != v6);
        }
        a1->f0x17_8 = 1;
        v2 = v5;
    }
    v7 = *(uint64_u *)a2;
    v8 = v7 % (uint32_t)v2;
    v9 = (void *)a1->f0x0_64;
    v10 = ((struct s_1427f8970_32 *)(*(ptr_u *)(((char *)(v9)) + (v8 << 3))));
    for (;;) {
        if (v10 == NULL) {
            v11 = a1->f0x10_32 + 1;
            a1->f0x10_32 = v11;
            if (v11 == (uint32_t)v2 && a1->f0x17_8 != 0) {
                v12 = (uint32_t)sub_1400f6200(v2);
                sub_144fc9930(&local_40, 0);
                v9 = (void *)sub_144d9c140(8, (int64_t)v12 << 3);
                sub_144fd9d80(local_40);
                memset(v9, 0, (uint64_t)(uint32_t)v12 << 3);
                v13 = a1->f0x8_32;
                if (v13 != 0) {
                    v14 = 0;
                    do {
                        v15 = ((struct s_1427f8970_33 *)(*(ptr_u *)(a1->f0x0_64 + (v14 << 3))));
                        while (v15 != NULL) {
                            v16 = (struct s_1427f8970_33 *)v15->f0x10_64;
                            v17 = ((char *)(v9)) + ((v15->f0x0_64 % (uint32_t)v12) << 3);
                            v15->f0x10_64 = *(uint64_u *)v17;
                            *(ptr_u *)v17 = v15;
                            v15 = v16;
                        }
                        v14 = v14 + 1;
                    } while (v14 != v13);
                }
                a1->f0x8_32 = v12;
                v18 = a1->f0x0_64;
                sub_144fc9930(&local_40, 0);
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                sub_144fd9d80(local_40);
                a1->f0x0_64 = (uint64_t)v9;
                v8 = *(uint64_u *)a2 % a1->f0x8_32;
            }
            v19 = (uint64_t)(uint32_t)v8 << 3;
            v20 = *(uint64_u *)(((char *)(v9)) + v19);
            sub_144fc9930(&local_40, 0);
            v21 = (struct s_1427f8970_34 *)sub_144d9c140(8, 24);
            sub_144fd9d80(local_40);
            if (v21 != NULL) {
                v21->f0x0_64 = *(uint64_u *)a2;
                v21->f0x8_64 = 0;
                v21->f0x10_64 = v20;
            }
            *(ptr_u *)(a1->f0x0_64 + v19) = v21;
            return (void *)(*(uint64_u *)(a1->f0x0_64 + v19) + 8);
        }
        if (v7 == v10->f0x0_64) break;
        v10 = (struct s_1427f8970_32 *)v10->f0x10_64;
    }
    return ((char *)((void *)v10)) + 8;
}

uint64_t sub_1427f8b60(struct s_1427f8b60_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v6, v8, v9, v15, v19, v20, v21;
    struct s_1435e13b0_0 *v2;
    struct class_1462f3968 *v3;
    uint32_t v4, v7, v11, v14;
    int32_t v5, v13;
    uint8_t v10;
    void *v12, *v18;
    struct s_1427f8b60_32 *v16, *v17;
    struct s_1427f8b60_33 *v22;
    uint64_t local_48;

    v1 = sub_14093bed0(a2, a3);
    v2 = (struct s_1435e13b0_0 *)sub_1427f8da0(((void *)(a1->f0x8_64)), a1->f0x10_32, v1);
    if (v2 != NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct class_1462f3968 *)sub_144f97130(24);
    v3->f0x8_32 = 1;
    v3->vt = ((struct class_1462f3968_vtbl *)((void *)&g_1462f3968));
    v2 = (struct s_1435e13b0_0 *)sub_144d9c160(80);
    if (v2 != NULL) {
        sub_1435e13b0(v2, a2, a3);
    }
    v3->f0x10_64 = (uint64_t)v2;
    v4 = a1->f0x10_32;
    if (v4 == 0) {
        v5 = (uint32_t)sub_1400f6200(10);
        a1->f0x10_32 = v5;
        sub_144fc9930(&local_48, 0);
        v6 = sub_144d9c140(8, (int64_t)v5 << 3);
        sub_144fd9d80(local_48);
        a1->f0x8_64 = v6;
        v7 = a1->f0x10_32;
        if (v7 != 0) {
            v8 = 0;
            do {
                *(uint64_u *)(a1->f0x8_64 + (v8 << 3)) = 0;
                v8 = v8 + 1;
            } while (v7 != v8);
        }
        a1->f0x1f_8 = 1;
        v9 = v7;
        v10 = 0;
    } else {
        v9 = v4;
        v10 = a1->f0x1f_8 == 0;
    }
    v11 = a1->f0x18_32 + 1;
    a1->f0x18_32 = v11;
    if (v11 != (uint32_t)v9 || v10 != 0) {
        v12 = (void *)a1->f0x8_64;
    } else {
        v13 = (uint32_t)sub_1400f6200(v9);
        sub_144fc9930(&local_48, 0);
        v12 = (void *)sub_144d9c140(8, (int64_t)v13 << 3);
        sub_144fd9d80(local_48);
        memset(v12, 0, (uint64_t)(uint32_t)v13 << 3);
        v14 = a1->f0x10_32;
        if (v14 != 0) {
            v15 = 0;
            do {
                v16 = ((struct s_1427f8b60_32 *)(*(ptr_u *)(a1->f0x8_64 + (v15 << 3))));
                while (v16 != NULL) {
                    v17 = (struct s_1427f8b60_32 *)v16->f0x10_64;
                    v18 = ((char *)(v12)) + ((v16->f0x0_64 % (uint32_t)v13) << 3);
                    v16->f0x10_64 = *(uint64_u *)v18;
                    *(ptr_u *)v18 = v16;
                    v16 = v17;
                }
                v15 = v15 + 1;
            } while (v15 != v14);
        }
        a1->f0x10_32 = v13;
        v19 = a1->f0x8_64;
        sub_144fc9930(&local_48, 0);
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        sub_144fd9d80(local_48);
        a1->f0x8_64 = (uint64_t)v12;
        v9 = a1->f0x10_32;
    }
    v20 = (v1 % (uint32_t)v9) << 3;
    v21 = *(uint64_u *)(((char *)(v12)) + v20);
    sub_144fc9930(&local_48, 0);
    v22 = (struct s_1427f8b60_33 *)sub_144d9c140(8, 24);
    sub_144fd9d80(local_48);
    if (v22 != NULL) {
        v22->f0x0_64 = v1;
        v22->f0x8_64 = (uint64_t)v3;
        v22->f0x10_64 = v21;
    }
    *(ptr_u *)(a1->f0x8_64 + v20) = v22;
    return (uint64_t)v2;
}

uint64_t sub_1427f8da0(void *a1, uint32_t a2, uint64_t a3)
{
    struct s_1427f8da0_32 *v1;
    struct s_1427f8da0_33 *v2;
    uint64_t v3;

    if (a2 == 0) {
        return 0;
    }
    v1 = ((struct s_1427f8da0_32 *)(*(ptr_u *)(((char *)(a1)) + ((a3 % a2) << 3))));
    if (v1 == NULL) {
        return 0;
    }
    while (v1->f0x0_64 != a3) {
        v1 = (struct s_1427f8da0_32 *)v1->f0x10_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    v2 = (struct s_1427f8da0_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x10_64;
    v2->f0x8_32 = v2->f0x8_32 + 1;
    return v3;
}

struct class_1462f3968 *class_1462f3968::deleting_dtor(uint32_t a2)
{
    struct s_1435e45a0_0 *v1;

    v1 = (struct s_1435e45a0_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1435e45a0(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_64 = 0;
    this->vt = ((struct class_1462f3968_vtbl *)((void *)&g_146625370));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_1427f8e40(struct s_1427f8e40_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    struct s_1427f8e40_32 *v4, *v5;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((uint64_t)a2 << 32) | a3;
    local_28 = v1;
    sub_1427f8ef0(((struct s_142239f20_0 *)(a1)), *(uint64_u *)sub_1427f8970(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 32)), &local_28));
    v2 = a1->f0x28_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)(a1->f0x20_64 + ((v1 % v2) << 3));
    v4 = ((struct s_1427f8e40_32 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return;
    }
    if (v1 != v4->f0x0_64) {
        for (;;) {
            v5 = (struct s_1427f8e40_32 *)v4->f0x10_64;
            if (v5 == NULL) {
                return;
            }
            if (v1 != v5->f0x0_64) {
                v4 = v5;
            } else {
                break;
            }
        }
        v3 = ((char *)((void *)v4)) + 16;
        v4 = v5;
    }
    *(uint64_u *)v3 = v4->f0x10_64;
    sub_144fc9930(&local_20, 0);
    sub_144d9c130(((uint64_t)(v4)));
    sub_144fd9d80(local_20);
    a1->f0x30_32 = a1->f0x30_32 - 1;
    return;
}

void sub_1427f8ef0(struct s_1427f8ef0_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v7;
    void *v2, *v6, *v8;
    struct s_1427f8ef0_32 *v3;
    struct s_1427f8ef0_33 *v4;
    struct s_1427f8ef0_34 *v9, *v10;
    uint64_t local_20;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = ((struct s_1427f8ef0_32 *)(*(ptr_u *)(((char *)(v2)) + ((a2 % v1) << 3))));
    for (;;) {
        if (v3 == NULL) break;
        if (v3->f0x0_64 != a2) goto continue_1427f8f25;
        v4 = (struct s_1427f8ef0_33 *)v3->f0x8_64;
        if (v4 == NULL) break;
        v5 = v4->f0x8_32;
        v4->f0x8_32 = v5 - 1;
        if (v5 != 1) break;
        v6 = (void *)v4->f0x0_64;
        VTCALL(v6, 0)(v4, 1, v6, v2);
        v7 = a1->f0x10_32;
        if (v7 == 0) break;
        v8 = (void *)(a1->f0x8_64 + ((a2 % v7) << 3));
        v9 = ((struct s_1427f8ef0_34 *)(*(ptr_u *)v8));
        if (v9 == NULL) break;
        if (v9->f0x0_64 != a2) {
            for (;;) {
                v10 = (struct s_1427f8ef0_34 *)v9->f0x10_64;
                if (v10 == NULL) {
                    return;
                }
                if (v10->f0x0_64 != a2) {
                    v9 = v10;
                } else {
                    break;
                }
            }
            v8 = ((char *)((void *)v9)) + 16;
            v9 = v10;
        }
        *(uint64_u *)v8 = v9->f0x10_64;
        sub_144fc9930(&local_20, 0);
        sub_144d9c130(((uint64_t)(v9)));
        sub_144fd9d80(local_20);
        a1->f0x18_32 = a1->f0x18_32 - 1;
        break;
    continue_1427f8f25:
        v3 = (struct s_1427f8ef0_32 *)v3->f0x10_64;
    }
    return;
}
