#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145334920.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140229980.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/140a45890.h"
#include "unsorted/142eb3fd0.h"
#include "unsorted/142eb4070.h"
#include "unsorted/1453348b0.h"

int8_t sub_145334920(struct s_145334920_0 *a1, void *a2, struct s_145334920_2 *a3, uint32_t a4)
{
    struct s_145334920_33 *v1;
    uint64_t v2, v7, v9, v15, v17;
    struct s_145334920_34 *v3;
    uint32_t v4, v5, v13;
    void *v6, *v14;
    struct s_145334920_35 *v8;
    struct s_145334920_32 *v10;
    struct s_145334920_36 *v11;
    struct s_145334920_37 *v12;
    struct s_145334920_38 *v16;

    v1 = *(ptr_u *)(a1->f0x28_64 + 16);
    v2 = sub_145334a50(v1->f0x434_32, v1->f0x438_64, a2, a3);
    v3 = (struct s_145334920_34 *)a1->f0x10_64;
    v4 = v3->f0x74_32;
    if (v4 == 0) {
        v5 = v2;
    } else {
        v6 = (void *)v3->f0x78_64;
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)(v6 + v7);
            if ((uint8_t)sub_1405fd960(v8, a3->f0x4_32) == 0) goto continue_b3;
            v9 = VCALL(v8, 9)(v8, a2, a3, 0);
            if ((uint8_t)v9 != 0) {
                v5 = (v9 & 0xffffffffffffff00) | 1;
                break;
            }
        continue_b3:
            v7 = v7 + 8;
            if ((uint64_t)v4 << 3 == v7) {
                v5 = v2;
                break;
            }
        }
    }
    if (a4 == -1) {
        return (uint8_t)v5 & 1;
    }
    v10 = (struct s_145334920_32 *)a1->f0x28_64;
    if (v10->f0x118_16 <= a4) {
        return (uint8_t)v5 & 1;
    }
    v11 = *(ptr_u *)(v10->f0x110_64 + ((uint64_t)a4 << 3));
    if (v11 == NULL) {
        return (uint8_t)v5 & 1;
    }
    v12 = (struct s_145334920_37 *)v11->f0x10_64;
    v13 = v12->f0xb4_32;
    if (v13 == 0) {
        return (uint8_t)v5 & 1;
    }
    v14 = (void *)v12->f0xb8_64;
    v15 = 0;
    for (;;) {
        v16 = *(ptr_u *)(v14 + v15);
        v17 = v5;
        if ((uint8_t)sub_1405fd960(v16, a3->f0x4_32) != 0) {
            v17 = (v17 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)VCALL(v16, 9)(v16, a2, a3, 0));
        }
        v15 = v15 + 8;
        v5 = v17;
        if ((uint64_t)v13 << 3 == v15) break;
    }
    return (uint8_t)v5 & 1;
}

int32_t sub_145334a50(uint32_t a1, void *a2, uint64_t a3, struct s_145334a50_3 *a4)
{
    uint64_t v1, v2, v4, v5;
    struct class_1463978c0 *v3;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = *(ptr_u *)(a2 + v2);
            if ((uint8_t)sub_1405fd960(v3, a4->f0x4_32) == 0) goto continue_b3;
            v4 = (uint64_t)v3->vt->vf9;
            if (v4 != (uint64_t)class_1463978c0__vf9) {
                v5 = ((fn_t)v4)(v3, a3, a4, 0);
            } else {
                v5 = class_1463978c0__vf9(v3, a3, a4, 0);
            }
            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)v5);
        continue_b3:
            v2 = v2 + 8;
        } while ((uint64_t)a1 << 3 != v2);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

uint64_t class_1463978c0__vf9(struct class_1463978c0 *self, uint64_t a2, void *a3, int64_t a4)
{
    struct s_145334ae0_32 *v1;
    uint32_t v2, v3, v7, v15, v16, v17;
    void *v4, *v5, *v11, *v12;
    uint64_t v6, v9, v13, v14;
    struct class_1463952c0 *v8;
    int32_t v10;

    v1 = *(ptr_u *)&g_147ed56c0;
    if (v1 == NULL) {
        return 0;
    }
    v2 = self->f0x20_32;
    if (v2 == 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 != 0) {
            v4 = (void *)v1->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = 0;
            do {
                v7 = *(uint32_u *)(v4 + v6);
                v8 = v5 + v7;
                if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 8) != v2) goto continue_145334b44;
                if (v8 == NULL) {
                    return 0;
                }
                v9 = (uint64_t)v8->vt->vf9;
                if (v9 != (uint64_t)class_1463952c0__vf9) {
                    return ((fn_t)v9)(v8, a2, a3, a4);
                }
                return class_1463952c0__vf9(v8, a2, a3, a4);
            continue_145334b44:
                v6 = v6 + 4;
            } while ((uint64_t)v3 << 2 != v6);
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            return 0;
        }
        v11 = (void *)v1->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        do {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2));
            v8 = v12 + v16;
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v8 : (uint64_t)v16) + 8);
            if (v17 == v2) {
                if (v8 == NULL) {
                    return 0;
                }
                v9 = (uint64_t)v8->vt->vf9;
                if (v9 != (uint64_t)class_1463952c0__vf9) {
                    return ((fn_t)v9)(v8, a2, a3, a4);
                }
                return class_1463952c0__vf9(v8, a2, a3, a4);
            }
            if (v17 > v2) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
        } while ((int32_t)v13 <= (int32_t)v14);
    }
    return 0;
}

int8_t class_1463952c0__vf9(struct class_1463952c0 *self, uint64_t a2, void *a3, int32_t a4)
{
    uint32_t v1, v6;
    void *v2;
    uint64_t v3, v7;
    struct s_145334bd0_32 *v4, *v5;
    uint64_t local_48;

    v1 = self->f0x24_32;
    local_48 = a2;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)self->f0x28_64;
    v3 = 0;
    v4 = NULL;
    for (;;) {
        v5 = *(ptr_u *)(v2 + v3);
        if ((uint8_t)sub_1405fd960(v5, *(uint32_u *)(a3 + ((int64_t)a4 << 2) + 4)) == 0) goto continue_b3;
        v6 = v5->f0xc_32;
        if (v6 == *(uint32_u *)a3) {
            v4 = v5;
            break;
        }
        v4 = v6 == 0xe4df46d5 ? v5 : v4;
    continue_b3:
        v3 = v3 + 8;
        if ((uint64_t)v1 << 3 == v3) {
            if (v4 != NULL) break;
            return 0;
        }
    }
    v7 = VCALL(v4, 9)(v4, a2, a3, (uint32_t)a4);
    if ((uint8_t)v7 != 0) {
        return 1;
    }
    return 0;
}
