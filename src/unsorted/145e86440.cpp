#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e86440.h"
#include "unsorted/1410eb010.h"
#include "unsorted/1414897c0.h"
#include "unsorted/1449523b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457f6d10.h"

void sub_145e86440(void)
{
    struct class_14669ffd0 *v1;

    v1 = (struct class_14669ffd0 *)sub_144d9c160(96);
    if (v1 != NULL) {
        ((struct class_1466950a0 *)((struct class_1466950a0 *)v1))->ctor();
        v1->vt = ((struct class_14669ffd0_vtbl *)((void *)&g_14669ffd0));
        v1->f0x20_64 = (uint64_t)&g_14669b6a0;
        *(uint64_u *)(((char *)((void *)v1)) + 48) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)v1)) + 56) = 0x3f8000003f800000;
        v1->f0x40_64 = 0x3f0000003f000000;
        sub_1457f6d10(((struct class_14662f2f0 *)(v1)));
    }
    return;
}
