#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445840b0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1404332f0.h"
#include "unsorted/144041a40.h"
#include "unsorted/1445d8f70.h"

struct class_14658db40 *sub_1445840b0(struct class_14658db60 *a1, struct class_14658db40 *a2)
{
    struct s_1445840b0_32 *v1, *v5;
    struct class_14658db40 *v2;
    uint64_t v3;
    void *v4;

    if (a2 == NULL) {
        return a2;
    }
    v1 = (struct s_1445840b0_32 *)a1->f0x78_64;
    sub_1404333d0(v1->f0x58_64);
    if ((uint8_t)a1->vt->vf9(a1)   == 0) {
        v2 = (struct class_14658db40 *)a2->f0x10_64;
        v3 = a2->f0x18_64;
        if (((v3 != 0) & (v2 != NULL)) == 1) {
            v2->f0x18_64 = v3;
            *(uint64_u *)(a2->f0x18_64 + 16) = a2->f0x10_64;
            *(uint128_u *)&a2->f0x10_64 = 0;
        }
        a2->f0x10_64 = a1->f0xd0_64;
        a2->f0x18_64 = (uint64_t)a1 + 192;
        *(ptr_u *)(a1->f0xd0_64 + 24) = a2;
        a1->f0xd0_64 = (uint64_t)a2;
        if (a1->f0x50_64 != 0) {
            sub_1404333e0(a1->f0x78_64 + 56);
            v4 = (void *)a1->f0x50_64;
            VCALL(v4, 1)(v4, (void *)a1 + 48);
            sub_1404333d0(*(uint64_u *)(a1->f0x78_64 + 88));
        }
        for (;;) {
            if (a2->f0x30_32 != 0) {
                sub_1404333e0((void *)v1 + 56);
                return a2;
            }
            v5 = (struct s_1445840b0_32 *)a1->f0x78_64;
            sub_1445d8f70(v5->f0x60_64, (void *)v5 + 56);
        }
    }
    a1->vt->vf19(a1);
    a1->vt->vf20(a1);
    a2->vt->vf3(a2);
    sub_1404333e0((void *)v1 + 56);
    return a2;
}
