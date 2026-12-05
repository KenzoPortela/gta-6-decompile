#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142148930.h"
#include "unsorted/140a21470.h"
#include "unsorted/141567a50.h"
#include "unsorted/14544ed30.h"

void class_146703af0::vf44(uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6;

    v1 = sub_14544ed30(8, 16);
    v2 = sub_14544ed30((uint32_t)v1, 32);
    v3 = sub_14544ed30((uint32_t)v2, 1);
    v4 = sub_14544ed30((uint32_t)v3, 2);
    v5 = sub_14544ed30((uint32_t)v4, 4);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v5;
    sub_140a21bd0(((char *)((void *)this)) + 152);
    v6 = (void *)this->f0xc8_64;
    if (v6 != NULL) {
        VCALL(v6, 5)(v6, a2);
        sub_140a22220(((void *)(this->f0xc8_64)), ((struct class_146703960 *)(this))); return;
    }
    return;
}
