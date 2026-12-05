#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141800040.h"
#include "unsorted/140004b40.h"
#include "unsorted/14048ec90.h"
#include "unsorted/1417a9f80.h"
#include "unsorted/142680800.h"
#include "unsorted/144d9dab0.h"

void sub_141800040(struct s_141800040_0 *a1, struct class_146209270 *a2)
{
    uint32_t v1, v4, v5;
    void *v2;
    int32_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    v1 = a1->f0x14c_32;
    v2 = (void *)a1->f0x150_64;
    v3 = (uint32_t)sub_1426835e0(v1, v2, a2);
    if (v3 >= 0) {
        v4 = v1 - 1;
        *(uint64_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 3)) = *(uint64_u *)(((char *)(v2)) + ((uint64_t)v4 << 3));
        a1->f0x14c_32 = v4;
        if (a1->f0x15c_32 >= a1->f0x158_32) {
            a2->vt->vf1_deleting_dtor(a2, 1);
        } else {
            ((struct class_146209270 *)(a2))->vf0();
            v5 = a1->f0x15c_32;
            a1->f0x15c_32 = v5 + 1;
            *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v5 << 3) + 352) = a2;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
}
