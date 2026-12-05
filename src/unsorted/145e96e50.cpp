#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e96e50.h"
#include "unsorted/140591410.h"
#include "unsorted/140a21470.h"
#include "unsorted/140c92be0.h"
#include "unsorted/141c16ad0.h"
#include "unsorted/1448cd880.h"
#include "unsorted/1448cd980.h"
#include "unsorted/1448cdac0.h"
#include "unsorted/1448cdba0.h"
#include "unsorted/14544ed30.h"
#include "unsorted/1457d7250.h"

void class_146701b30::vf44()
{
    uint64_t v1, v2, v3, v4, v8;
    void *v5, *v7;
    uint32_t v6;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 8);
    v4 = sub_14544ed30((uint32_t)v3, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v4;
    sub_140c92be0(((struct class_146707380 *)(this)), 1);
    v5 = *(ptr_u *)(this->f0x8_64 + 56);
    if (v5 == NULL) {
        return;
    }
    this->f0x118_8 = 0;
    v6 = *(uint32_u *)(VCALL(v5, 1)(v5)   + 104);
    if (v6 != *(uint32_u *)(*(uint64_u *)&g_146dd6d00 + 104)) {
        if (v6 == *(uint32_u *)(*(uint64_u *)&g_146dd6d28 + 104)) {
            this->f0x118_64 = 0x200000001;
            v7 = ((char *)((void *)this)) + 208;
        } else {
            if (v6 == *(uint32_u *)(*(uint64_u *)&g_146dd6d48 + 104)) {
                v8 = 0x100000001;
                this->f0x118_64 = v8;
                return;
            }
            if (v6 != *(uint32_u *)(*(uint64_u *)&g_146dd6d78 + 104)) {
                if (v6 != *(uint32_u *)(*(uint64_u *)&g_146dd6d98 + 104)) {
                    return;
                }
                v8 = 0x400000001;
                this->f0x118_64 = v8;
                return;
            }
            this->f0x118_64 = 1;
            v7 = ((char *)((void *)this)) + 160;
        }
        sub_140591ea0(v7);
        sub_140a21bd0(v7); return;
    }
    v8 = 0x300000001;
    this->f0x118_64 = v8;
    return;
}
