#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14587c480.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003bf10.h"
#include "unsorted/140a9f3a0.h"
#include "unsorted/141190920.h"
#include "unsorted/141190a70.h"
#include "unsorted/1417545c0.h"
#include "unsorted/141b82430.h"
#include "unsorted/144d9dab0.h"

uint64_t class_146630540__vf1(uint64_t a1, uint64_t a2)
{
    struct s_14587c480_32 *v1;
    struct class_146630570 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2f8d8)));
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149e2f8d0));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = (struct class_146630570 *)sub_141b82430();
        if (v2 != NULL) {
            ((struct class_14662ee70 *)((struct class_14662ee70 *)v2))->ctor(a2);
            v2->vt = ((struct class_146630570_vtbl *)((void *)&g_146630570));
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2f8d8)));
            return (uint64_t)v2;
        }
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2f8d8)));
    return (uint64_t)v2;
}
