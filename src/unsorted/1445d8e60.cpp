#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445d8e60.h"
#include "unsorted/140007210.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1404332f0.h"
#include "unsorted/1415346c0.h"
#include "unsorted/141534720.h"
#include "unsorted/1445d8f70.h"

void sub_1445d8e60(void)
{
    struct class_146568d30 *v1;

    if (*(uint64_u *)&g_149e306c8 != 0) {
        sub_1445d8e90();
        v1 = ((struct class_146568d30 *)(*(ptr_u *)&g_149e306c8));
        v1->vt->vf2(v1);
        *(uint64_u *)&g_149e306c8 = 0;
    }
    return;
}

void sub_1445d8e90(void)
{
    struct s_1445d8e90_32 *v1;
    void *v2, *v3, *v8, *v10, *v11;
    struct s_1445d8e90_33 *v4;
    struct s_1445d8e90_34 *v5;
    uint64_t v6, v7, v9;

    if (*(uint64_u *)&g_149e306d8 == 0) {
        return;
    }
    v1 = ((struct s_1445d8e90_32 *)(*(ptr_u *)&g_149e306d8));
    v2 = ((char *)((void *)v1)) + 8;
    sub_1404333d0(((struct s_1401851d0_1 *)(v1->f0x28_64)));
    for (;;) {
        v3 = (void *)v1->f0x0_64;
        if (v3 == NULL || *(uint64_u *)v3 == 0) break;
        sub_1445d8f70(((struct s_140004ce0_1 *)(v1->f0x30_64)), ((struct class_14663bd90 *)(v2)));
    }
    sub_1404333e0(((struct class_14663bd90 *)(v2)));
    v4 = ((struct s_1445d8e90_33 *)(*(ptr_u *)&g_149e306d8));
    if (v4 == NULL) {
        *(uint64_u *)&g_149e306d8 = 0;
        return;
    }
    sub_1415346c0(((void *)(v4->f0x30_64)));
    ((struct class_14663bd90 *)((struct class_14663bd90 *)((uint64_t)v4 + 8)))->dtor();
    v5 = (struct s_1445d8e90_34 *)v4->f0x0_64;
    if (v5 != NULL) {
        v6 = v5->f0x8_64;
        v7 = v6 + 1;
        v8 = ((char *)((void *)v5)) + 16;
        v9 = v7 + (v6 == -1);
        do {
            if (*(uint64_u *)v8 != -2) {
                *(uint64_u *)v8 = 0xfffffffffffffffe;
            }
            v8 = ((char *)(v8)) + 24;
            v9 = v9 - 1;
        } while (v9 != 0);
        v10 = *(ptr_u *)&g_14abcc310;
        VCALL(v10, 12)(v10, v5, v7);
        v4->f0x0_64 = 0;
    }
    v11 = *(ptr_u *)&g_14abcc310;
    VCALL(v11, 12)(v11, v4);
    *(uint64_u *)&g_149e306d8 = 0;
    return;
}
