#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416b0660.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1402656b0.h"
#include "unsorted/1403cb700.h"
#include "unsorted/1406f7060.h"
#include "unsorted/141221ec0.h"

void sub_1416b0660(struct s_1416b0660_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    struct class_1463d6590 *v1, *v2, *v3, *v4, *v12;
    struct s_1416b0660_32 *v5;
    uint64_t v6, v7, v8, v10;
    bool v9;
    void *v11;

    v1 = (struct class_1463d6590 *)a1->f0x380_64;
    if (v1 != NULL) {
        v1->vt->vf5(v1, ((char *)((void *)a1)) + 432);
        if (a4 != NULL) {
            v2 = (struct class_1463d6590 *)a1->f0x380_64;
            v2->vt->vf7(v2, a4);
        }
        v3 = (struct class_1463d6590 *)a1->f0x380_64;
        v3->vt->vf8(v3, a1);
        v4 = (struct class_1463d6590 *)a1->f0x380_64;
        if (v4 != NULL) {
            v4->vt->vf17(v4, 1);
        }
        a1->f0x380_64 = 0;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012308));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = v5->f0x20_64;
        v9 = v6 == v8;
        v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
        if (v6 == v8) {
            v5->f0x10_32 = v5->f0x10_32 + 1;
            v10 = v5->f0x28_64 + v7;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
            v11 = (void *)v5->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((struct class_1463d6590 *)(((char *)(v11)) + v5->f0x8_32 * (uint32_t)v6));
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v12);
            }
            ((struct class_1463d6c10 *)((struct class_1463d6c10 *)v12))->ctor(a2, a3);
            a1->f0x380_64 = (uint64_t)v12;
            return;
        }
        v6 = v9 ? v6 : v8;
    }
    __trap("bp");
}

struct class_1463d6c10 *class_1463d6c10::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_1463d6590 *)((struct class_1463d6590 *)this))->ctor(0xbcf03fc1, a2, ((void *)(a3)));
    this->vt = ((struct class_1463d6c10_vtbl *)((void *)&g_1463d6c10));
    this->f0x48_8 = 0;
    return this;
}
