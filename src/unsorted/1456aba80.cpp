#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456aba80.h"
#include "unsorted/140004380.h"
#include "unsorted/140008d70.h"
#include "unsorted/140217310.h"
#include "unsorted/140759c40.h"
#include "unsorted/140865b90.h"
#include "unsorted/1409487d0.h"
#include "unsorted/1412380c0.h"
#include "unsorted/14180ffa0.h"
#include "unsorted/14190a140.h"
#include "unsorted/141994070.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145953540.h"
#include "unsorted/145d6ec20.h"

struct class_1465ca580 *class_1465ca580::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t sub_1456abab0(void *a1)
{
    uint64_t v1;
    uint8_t local_70[15];
    uint8_t local_61[89];

    *(ptr_u *)&local_61[65] = (void *)sub_145d6ec20;
    *(ptr_u *)&local_61[73] = (void *)sub_140004380;
    *(ptr_u *)&local_61[81] = (void *)sub_145955790;
    VCALL(a1, 9)(a1, local_70, sub_140004380);
    v1 = *(uint64_u *)&local_61[81];
    if (v1 != 0) {
        v1 = ((fn_t)v1)((uint64_t)local_61 & 0xfffffffffffffff0);
    }
    return v1;
}

void sub_1456abb10(struct s_14180ffc0_0 *a1)
{
    sub_141994070(a1, 8);
    sub_14180ffc0(a1); return;
}

void class_1465ca580::dtor()
{
    struct s_1456abb30_32 *v1;
    uint64_t v2, v3, v4, v5;

    this->vt = ((struct class_1465ca580_vtbl *)((void *)&g_1465ca580));
    v1 = (struct s_1456abb30_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    ((struct class_146209118 *)((struct class_146209118 *)((uint64_t)v1 + 208)))->ctor_6();
    sub_140217310(((struct class_14667eb80 *)(v1->f0xa8_64)));
    v1->f0x9c_32 = 0;
    v2 = v1->f0xa0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v1->f0x98_32 = 0;
    v1->f0xa0_64 = 0;
    v1->f0x8c_32 = 0;
    v3 = v1->f0x90_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v1->f0x88_32 = 0;
    v1->f0x90_64 = 0;
    v1->f0x7c_32 = 0;
    v4 = v1->f0x80_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v1->f0x78_32 = 0;
    v1->f0x80_64 = 0;
    v1->f0x6c_32 = 0;
    v5 = v1->f0x70_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    sub_144d9c130(((uint64_t)(v1)));
    this->f0x18_64 = 0;
    return;
}
