#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438ae890.h"
#include "unsorted/140001000.h"
#include "unsorted/14012d480.h"
#include "unsorted/1401a1390.h"
#include "unsorted/140321750.h"
#include "unsorted/14050c850.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1405c6480.h"
#include "unsorted/140dfeae0.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/140e4d0b0.h"
#include "unsorted/14130d6d0.h"
#include "unsorted/141392b20.h"
#include "unsorted/1438ad4f0.h"
#include "unsorted/1451e71e0.h"

uint64_t sub_1438ae890(struct class_14651a0e0 *a1)
{
    struct s_1438ae890_32 *v1;
    uint32_t v2, v4, v6, v7, v8;
    struct s_1438ae890_33 *v3;
    struct s_1438ae890_34 *v5;
    struct s_1438ae890_35 *v9;
    struct s_1438ae890_36 *v10;
    uint64_t v11, v13, v14, v18;
    struct s_1438ae890_37 *v12;
    int32_t v15, v17;
    struct s_1405c74a0_0 *v16;

    v1 = (struct s_1438ae890_32 *)a1->f0x210_64;
    if (v1->f0x30_64 != 0) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    if (v2 < a1->f0x140_32) {
        return (uint64_t)v1;
    }
    v3 = (struct s_1438ae890_33 *)sub_140579090();
    a1->f0x140_32 = (uint32_t)sub_140e4d270(v3->f0x24_32, v3->f0x28_32) + v2;
    v4 = a1->f0x14c_32;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)&g_14a02ceb0;
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((v4 ^ v7) > 0x1ffff || (v8 = v5->f0x30_32, (v7 & v8) != v8)) {
            v9 = NULL;
        } else {
            v9 = (struct s_1438ae890_35 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    } else {
        v9 = NULL;
    }
    v1 = (struct s_1438ae890_32 *)sub_1451e71e0(v9);
    if ((uint32_t)(uint64_t)v1 == -1) {
        return (uint64_t)v1;
    }
    v10 = (struct s_1438ae890_36 *)v9->f0x48_64;
    v11 = (uint32_t)(uint64_t)v1;
    v12 = (struct s_1438ae890_37 *)v10->f0x18_64;
    if (v12 != NULL) {
        if (v12->f0x25_8 == 1) {
            if ((uint8_t)sub_140e00d30(a1) == 0) {
                a1->f0x380_8 = 1;
            }
        }
    }
    v13 = sub_140e00a80(a1, a1->f0x210_64, v10, (uint32_t)(uint64_t)v1, 0xffffffff, 0, 0);
    if ((uint8_t)v13 != 0) {
        return v13;
    }
    if (a1->f0x380_8 == 1) {
        a1->f0x380_8 = 0;
        return v13;
    }
    v14 = sub_140e009d0(a1);
    if ((uint8_t)v14 != 0) {
        return v14;
    }
    v15 = v3->f0x18_32;
    v16 = (struct s_1405c74a0_0 *)sub_140e00980(a1);
    if (v16 != NULL) {
        if ((uint8_t)sub_1405c74a0(v16, 0) != 0) {
            if ((uint8_t)sub_140e21360(v16) != 0) {
                v15 = v3->f0x1c_32;
            }
        }
    }
    v17 = a1->f0x37c_32 + 1;
    a1->f0x37c_32 = v17;
    v18 = (uint32_t)(v17 / v15);
    if (v17 % v15 != 0) {
        return v18;
    }
    a1->f0x380_8 = 1;
    sub_14130d930(a1->f0x220_64);
    sub_141393060(a1->f0x220_64);
    v13 = sub_140e00a80(a1, a1->f0x220_64, v10, (uint32_t)(uint64_t)v1, 0xffffffff, 0, 0);
    if ((uint8_t)v13 != 0) {
        v1 = (struct s_1438ae890_32 *)sub_140e014d0(a1);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return sub_1438add80((void *)a1 + 528, (void *)a1 + 544);
        }
        a1->f0x380_16 = 256;
        return (uint64_t)v1;
    }
    a1->f0x380_8 = 0;
    return v13;
}
