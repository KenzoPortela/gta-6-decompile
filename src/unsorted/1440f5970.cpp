#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440f5970.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/141039a20.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/14529f910.h"

void sub_1440f5970(struct s_1440f5970_0 *a1, struct s_144ef3fe0_0 *a2)
{
    void *v1;
    bool v2;
    struct class_1462b03e0 *v3;
    uint8_t local_d8[184];

    v1 = (void *)a1->f0x4e0_64;
    v2 = v1 == a2;
    if (!v2) {
        if (a2 != NULL && v1 != NULL) {
            a1->f0x1040_64 = 0xffffffff00000000;
        }
    }
    if (!v2) {
        v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_146252040 *)((struct class_146252040 *)local_d8))->ctor(a2, *(uint32_u *)&g_14abbef40);
        v3->vt->vf1(v3, local_d8, 0);
        class_146209880__dtor((struct class_146209880 *)local_d8);
    }
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 1240)), a2);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 3944)), a2);
    return;
}
