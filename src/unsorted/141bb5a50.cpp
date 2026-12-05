#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bb5a50.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/140844220.h"
#include "unsorted/140a652c0.h"
#include "unsorted/1426fd400.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/14529f910.h"

int32_t sub_141bb5a50(struct s_141bb5a50_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rbx;
    uint8_t v1, v3;
    struct class_1462b03e0 *v2;
    uint32_t v4, v7, v8;
    struct s_144ef3fe0_0 *v5;
    struct s_141bb5a50_32 *v6;
    uint8_t local_d0[184];

    v1 = ((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(a2 >> 5) << 2) + 0x19998) >> (a2 & 0x1f)) & 1) ^ a3;
    if (v1 != 1) {
        return (rbx & 0xffffffffffffff00) | v1;
    }
    v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v3 = a1->f0x199b8_8;
    v4 = *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a2 << 6) + 1168);
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = NULL;
        } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (struct s_144ef3fe0_0 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    }
    ((struct class_146235e90 *)((struct class_146235e90 *)local_d0))->ctor(a1->f0x199a0_32, v5, a3, v3);
    v2->vt->vf1(v2, local_d0, 0);
    class_146209880__dtor((struct class_146209880 *)local_d0);
    return (rbx & 0xffffffffffffff00) | v1;
}
