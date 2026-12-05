#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143f193f0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/140151590.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140ca7900.h"
#include "unsorted/140dc6740.h"
#include "unsorted/140dc7240.h"
#include "unsorted/14362a120.h"
#include "unsorted/1439ad150.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f21090.h"
#include "unsorted/145310e70.h"

void sub_143f193f0(struct s_143f193f0_0 *a1, uint32_t a2, struct s_143f193f0_2 *a3)
{
    uint32_t v1, v8, v9, v10;
    void *v2, *v3;
    uint64_t v4, v5, v6, v11, v12, v13;
    struct s_143f193f0_32 *v7;
    bool v14;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        do {
            if ((uint8_t)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 23) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 122);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return;
    }
    sub_140dc7240(((struct s_140003fc0_0 *)(((char *)((void *)a3)) + 0x2fa0)));
    v5 = a3->f0x2fa8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a3->f0x2fa8_64 = 0;
    ((struct class_1463cd5f0 *)((struct class_1463cd5f0 *)((uint64_t)a3 + 8640)))->dtor();
    sub_140ca7900(((struct class_146354540 *)(((char *)((void *)a3)) + 8480)));
    v6 = a3->f0x2110_64;
    if (v6 != 0) {
        ((fn_t)v6)(((char *)((void *)a3)) + 8352);
    }
    ((struct class_1465f6180 *)((struct class_1465f6180 *)((uint64_t)a3 + 96)))->ctor_2();
    sub_14362a120(((struct s_14362a120_0 *)(((char *)((void *)a3)) + 24)));
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab0e8));
    v8 = ((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v11 = v7->f0x20_64;
    v7->f0x10_32 = v7->f0x10_32 - 1;
    v12 = v10 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v12 << 2)) = ((uint32_t)v11 & 0x1ffff) | (v10 & 0xfffe0000);
        v13 = v7->f0x20_64;
        v14 = v11 == v13;
        v7->f0x20_64 = v14 ? ((v11 & 0xffffffff00000000) | v12) + 0x100000000 : v13;
        if (v11 != v13) {
            v11 = v14 ? v11 : v13;
        } else {
            break;
        }
    }
    if (v7->f0x18_64 == 0) {
        return;
    }
    sub_140189080(v7, a3); return;
}
