#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e0e060.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401b3540.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450787d0.h"

void sub_145e0e060(void)
{
    struct class_1465e96e0 *v1;
    struct class_1465e96e0 *v2;
    uint32_t v3;

    v1 = (struct class_1465e96e0 *)sub_144f97130(48);
    if (v1 == NULL) {
        v2 = ((struct class_1465e96e0 *)(*(ptr_u *)&g_149aafbe0));
        if (v2 == NULL) {
            return;
        }
    } else {
        ((struct class_1465e6e10 *)((struct class_1465e6e10 *)v1))->ctor(0xffffffff);
        v2 = ((struct class_1465e96e0 *)(*(ptr_u *)&g_149aafbe0));
        v1->vt = ((struct class_1465e96e0_vtbl *)((void *)&g_1465e96e0));
        v1->f0x28_32 = 0;
        if ((void *)v2 == v1) {
            return;
        }
        v1->f0x10_32 = v1->f0x10_32 + 1;
        if (v2 == NULL) {
            *(ptr_u *)&g_149aafbe0 = v1;
            return;
        }
    }
    v3 = v2->f0x10_32;
    v2->f0x10_32 = v3 - 1;
    if (v3 != 1) {
        *(ptr_u *)&g_149aafbe0 = v1;
        return;
    }
    v2->vt->vf0_deleting_dtor(v2, 1);
    *(ptr_u *)&g_149aafbe0 = v1;
    return;
}
