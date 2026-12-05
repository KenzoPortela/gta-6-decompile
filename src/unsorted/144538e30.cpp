#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144538e30.h"
#include "unsorted/140188d30.h"
#include "unsorted/140989c90.h"
#include "unsorted/140a9f3a0.h"

struct class_14662ee70 *class_14662ee70::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    bool v5;

    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = *(uint32_u *)*(uint64_u *)40;
    v2 = *(uint64_u *)32;
    *(uint32_u *)16 = *(uint32_u *)16 - 1;
    v3 = (v1 + 0x1000000) & 0x7f000000;
    for (;;) {
        *(uint32_u *)*(uint64_u *)40 = ((uint32_t)v2 & 0xffffff) | (v3 == 0 ? 0x1000000 : v3);
        v4 = *(uint64_u *)32;
        v5 = v2 == v4;
        *(uint64_u *)32 = v5 ? (v2 & 0xffffffff00000000) + 0x100000000 : v4;
        if (v2 != v4) {
            v2 = v5 ? v2 : v4;
        } else {
            break;
        }
    }
    if (*(uint64_u *)24 != 0) {
        sub_140189080(0, this);
    }
    return this;
}
