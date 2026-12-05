#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436c6a40.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1412f5f80.h"
#include "unsorted/141af3280.h"
#include "unsorted/142aa4720.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144fb28c0.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/1453df200.h"
#include "unsorted/14546afb0.h"

int32_t class_146499fd0::vf74(struct s_1412f5b50_0 *a2)
{
    struct s_1436c6a40_32 *v1;
    void *v2, *v9, *v10, *v11;
    struct s_1436c6a40_33 *v3;
    uint32_t v4, v7, v8, v13;
    uint64_t v5, v12, v14, v17;
    struct s_1436c6a40_34 *v6;
    struct s_1436c6a40_35 *v15;
    int32_t v16;

    v1 = (struct s_1436c6a40_32 *)a2->f0x0_64;
    if ((uint8_t)sub_144fb28c0(v1->f0x9c_32) == 0) {
        return 644;
    }
    if (sub_1453df200(v1->f0x30_8) == 0) {
        return 644;
    }
    v2 = (void *)VCALL(v1, 45)(v1, 1);
    if (v2 == NULL) {
        return 644;
    }
    v3 = (struct s_1436c6a40_33 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v2, 44)(v2))), 0xe7f7816e);
    if (v3 == NULL) {
        return 644;
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)v3)) + 264))) != 0) {
        return 645;
    }
    if (sub_14546afb0(((struct s_1403222f0_0 *)(v3->f0xf8_64))) != 0) {
        return 645;
    }
    v4 = this->f0x58_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf74(a2);
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        return ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf74(a2);
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) != v4 >> 22 || (v8 = v6->f0x30_32, (v7 & v8) != v8)) {
        return ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf74(a2);
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf74(a2);
    }
    v10 = ((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32;
    if (*(uint8_t *)(((char *)(v10)) + 48) != 3) {
        return ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf74(a2);
    }
    v11 = ((char *)(v10)) + 156;
    v12 = sub_144f3aef0(*(uint32_u *)v11);
    if (v12 == 0) {
        return ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf74(a2);
    }
    v13 = *(uint32_u *)&g_14abbef40;
    v14 = sub_1450e52e0(((void *)(v12 + 16)), 290);
    if ((uint32_t)sub_144dc06d0((uint32_t)v14, v13) > 7499) {
        return ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf74(a2);
    }
    v15 = (struct s_1436c6a40_35 *)sub_144da10f0(*(uint32_u *)v11);
    if (v15 == NULL || (v15->f0x3c1_8 & 0x40) == 0) {
        return ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf74(a2);
    }
    v16 = v15->f0x3b8_32;
    if (v16 < 1) {
        return ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf74(a2);
    }
    v17 = 0;
    while ((uint32_t)*(uint16_u *)(((char *)((void *)v15)) + (v17 << 2) + 850) << 16 != 0x18e0000) {
        v17 = v17 + 1;
        if ((uint64_t)v16 == v17) {
            return ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf74(a2);
        }
    }
    return 182;
}
