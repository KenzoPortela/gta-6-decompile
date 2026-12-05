#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14297f500.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1404b3ba0.h"
#include "unsorted/1404b3be0.h"
#include "unsorted/140bc69b0.h"
#include "unsorted/141249e50.h"
#include "unsorted/144ad11d0.h"
#include "unsorted/144d9a260.h"

void sub_14297f500(void)
{
    struct class_146306c50 *v1;

    v1 = (struct class_146306c50 *)sub_144d9c160(160);
    if (v1 != NULL) {
        ((struct class_146306c50 *)(v1))->ctor_2();
    }
    return;
}

void sub_14297f530(uint64_t a1, struct class_146306c50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146306c50 *)(a2))->ctor_2(); return;
}

struct class_146306c50 *class_146306c50::ctor_2()
{
    uint128_t local_58;
    uint128_t local_48;

    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_146306c50_vtbl *)((void *)&g_146306c50));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->ctor_2();
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 72)))->ctor_2();
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_58, &local_48);
    this->f0x30_64 = 0xce9adbfdce9adbfd;
    this->f0x39_8 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 80)), &local_58, &local_48);
    this->f0x70_64 = 0xea6afabaea6afaba;
    this->f0x79_8 = 0;
    this->vt->vf18(this);
    this->vf8();
    return this;
}

void class_146306c50::vf8()
{
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = 0;
    local_38 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), &local_38, &local_28);
    local_48 = 0;
    local_58 = 0;
    sub_141249e50(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 80)), &local_58, &local_48);
    this->f0x98_32 = 1;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0x3f800000;
    return;
}
