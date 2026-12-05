#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145884350.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145861300.h"

void class_1465b5778::dtor()
{
    this->vt = ((struct class_1465b5778_vtbl *)((void *)&g_1465b5778));
    sub_145884370(((void *)(this->f0x8_64))); return;
}

void sub_145884370(void *a1)
{
    if (a1 != NULL) {
        if (*(uint32_u *)a1 == 0) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b58)), 1, 36, 0x4c39d5ff); return;
        }
        *(uint32_u *)a1 = *(uint32_u *)a1 - 1;
    }
    return;
}
