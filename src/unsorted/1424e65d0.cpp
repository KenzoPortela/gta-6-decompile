#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424e65d0.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140a9e350.h"
#include "unsorted/140c89be0.h"
#include "unsorted/141d83a00.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/144d9a260.h"

struct class_1461f7b18 *class_1461f7b18::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1461f7b18::dtor()
{
    struct s_1421b9400_0 *v1;
    struct s_1421b9400_0 *v2;
    uint64_t v3, v4;

    this->vt = ((struct class_1461f7b18_vtbl *)((void *)&g_1461f7b18));
    this->f0xc_32 = 0;
    this->f0x18_64 = 0;
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aad78));
    *(uint64_u *)&g_14abbe8c8 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint64_u *)&g_1499aad78 = 0;
    this->f0x24_32 = 0;
    v3 = this->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0xc_32 = 0;
    v4 = this->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}
