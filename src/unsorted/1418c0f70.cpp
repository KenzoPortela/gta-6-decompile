#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418c0f70.h"
#include "unsorted/1401f1590.h"
#include "unsorted/1416aa380.h"
#include "unsorted/1418c0fd0.h"
#include "unsorted/144d9a260.h"

void sub_1418c0f70(void)
{
    struct class_14632bb80 *v1;

    v1 = (struct class_14632bb80 *)sub_144d9c160(640);
    if (v1 != NULL) {
        v1->vt = ((struct class_14632bb80_vtbl *)((void *)&g_14632bb80));
        ((struct class_1463536a0 *)((struct class_1463536a0 *)((uint64_t)v1 + 16)))->ctor();
        v1->f0x258_64 = 0;
        v1->f0x260_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 576) = 0;
    }
    return;
}
