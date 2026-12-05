#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421477d0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14067b160.h"
#include "unsorted/140a21470.h"
#include "unsorted/1413916d0.h"
#include "unsorted/14544ed30.h"

void class_146706f70::vf44(uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    void *v7;

    ((struct class_146712b10 *)((struct class_146712b10 *)this))->vf44(((void *)(a2)));
    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 8);
    v4 = sub_14544ed30((uint32_t)v3, 16);
    v5 = sub_14544ed30((uint32_t)v4, 32);
    v6 = sub_14544ed30((uint32_t)v5, 128);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v6;
    v7 = ((char *)((void *)this)) + 368;
    sub_14067b3e0(((struct class_14639df50 *)(v7)), ((void *)(a2)));
    sub_140a22220(v7, ((struct class_146703960 *)(this))); return;
}
