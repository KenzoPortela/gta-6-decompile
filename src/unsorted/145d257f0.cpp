#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d257f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/141711af0.h"
#include "unsorted/1450caf90.h"

uint64_t sub_145d257f0(struct s_145d257f0_0 *a1, uint32_t a2, struct s_145d257f0_2 *a3)
{
    struct class_1466e5460 *v1, *v2;
    uint64_t v3;
    struct s_1450caf90_0 *v4;
    struct s_1450caf90_0 *v5;

    v1 = (struct class_1466e5460 *)a1->f0x48_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
        a1->f0x48_64 = 0;
    }
    if (a1->f0x2f0_32 != a2) {
        a1->f0x2f0_32 = a2;
    }
    v2 = (struct class_1466e5460 *)sub_141711af0();
    if (v2 == NULL) {
        v3 = (uint64_t)v2;
    } else {
        ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v2))->ctor(((struct s_140f21460_2 *)(a3)));
        v2->vt = ((struct class_1466e5460_vtbl *)((void *)&g_1466e5460));
        v4 = (struct s_1450caf90_0 *)a3->f0x310_64;
        v2->f0x310_64 = (uint64_t)v4;
        if (v4 != NULL) {
            v3 = sub_1450caf90(v4, ((char *)((void *)v2)) + 784);
        } else {
            v3 = (uint64_t)&g_1466e5460;
        }
        v5 = (struct s_1450caf90_0 *)a3->f0x318_64;
        v2->f0x318_64 = (uint64_t)v5;
        if (v5 != NULL) {
            v3 = sub_1450caf90(v5, ((char *)((void *)v2)) + 792);
        }
        *(v256_u *)(((char *)((void *)v2)) + 800) = *(v256_u *)(((char *)((void *)a3)) + 800);
    }
    if (a1->f0x48_64 != (uint64_t)v2) {
        a1->f0x48_64 = (uint64_t)v2;
        a1->f0x50_8 = 0;
    }
    if (a2 == 25) {
        a1->f0x35a_8 = 1;
    }
    return v3;
}
