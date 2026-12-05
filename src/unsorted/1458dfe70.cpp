#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458dfe70.h"
#include "unsorted/140650680.h"
#include "unsorted/14073a270.h"
#include "unsorted/14153f2e0.h"
#include "unsorted/141903c70.h"
#include "unsorted/141903d80.h"
#include "unsorted/141bf7a00.h"

uint64_t class_1461af840::vf7()
{
    return ((uint64_t)(sub_1458dfe80(this)));
}

struct class_1461af840 *sub_1458dfe80(struct class_1461af840 *a1)
{
    struct class_1461af840 *v1;

    v1 = (struct class_1461af840 *)sub_141bf7a00();
    if (v1 != NULL) {
        ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)v1))->ctor_3(((struct class_1461ab580 *)(a1)));
        v1->f0x118_64 = a1->f0x118_64;
        v1->vt = ((struct class_1461af840_vtbl *)((void *)&g_1461af840));
        v1->f0xe8_64 = (uint64_t)&g_1461ab670;
        v1->f0xf0_64 = (uint64_t)&g_1461ab698;
        v1->f0xf8_64 = (uint64_t)&g_1461ab6a8;
        if (a1->f0x114_8 == 1) {
            sub_141903c70(((struct class_1461ab6c0 *)(v1)));
        }
    }
    return v1;
}
