#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419fea50.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14018d6a0.h"
#include "unsorted/14018d860.h"
#include "unsorted/140317110.h"
#include "unsorted/1409517a0.h"
#include "unsorted/140989c90.h"
#include "unsorted/141391620.h"
#include "unsorted/144da31b0.h"

struct class_14662c150 *class_14662c150::deleting_dtor(uint32_t a2)
{
    struct s_1419fea50_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2e9f0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14662c150::dtor()
{
    struct s_1409519a0_0 *v1;
    struct s_1409519a0_0 *v2;
    uint64_t local_10;

    this->vt = ((struct class_14662c150_vtbl *)((void *)&g_14662c150));
    sub_140190660(((struct s_14018e5b0_0 *)(this)));
    local_10 = this->f0x1b0_64;
    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    local_10 = this->f0x1b8_64;
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    sub_1419febc0(this);
    sub_14098eee0(((struct class_146307400 *)(this))); return;
}

void sub_1419febc0(struct class_14662c150 *a1)
{
    sub_141391670(((char *)((void *)a1)) + 416);
    sub_141391620(((char *)((void *)a1)) + 400);
    sub_141391620(((char *)((void *)a1)) + 408); return;
}
