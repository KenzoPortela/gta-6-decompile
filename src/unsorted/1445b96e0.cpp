#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445b96e0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140a07930.h"
#include "unsorted/140a079f0.h"
#include "unsorted/14458ca90.h"
#include "unsorted/1445d6250.h"
#include "unsorted/14544b360.h"

void sub_1445b96e0(struct s_1445b96e0_0 *a1, void *a2)
{
    void *v1;
    struct class_146639810 *v2, *v3;
    uint64_t v4;

    for (;;) {
        if ((uint8_t)sub_14544b360(a1) == 0) break;
        if (a1->f0x3f0_64 < 112) {
            v1 = (void *)a1->f0x1e0_64;
            if (v1 == NULL) {
                v1 = *(ptr_u *)&g_14abcc310;
            }
            v2 = (struct class_146639810 *)VCALL(v1, 9)(v1, 112, 8, 0);
        } else {
            v2 = (struct class_146639810 *)a1->f0x3e8_64;
            v3 = (struct class_146639810 *)((((uint64_t)v2 + 111) & 0xfffffffffffffff8) + 8);
            a1->f0x3e8_64 = (uint64_t)v3;
            v4 = (uint64_t)v3 - ((uint64_t)a1 + 488);
            a1->f0x3f0_64 = v4 < 513 ? 512 - v4 : 0;
        }
        if (v2 != NULL) {
            ((struct class_146639810 *)(v2))->ctor(a1, ((void *)(*(uint64_u *)a2)));
        }
        sub_140a079f0(a1, v2, 1);
    }
    a1->f0x9_8 = a1->f0x9_8 + 1;
    return;
}
