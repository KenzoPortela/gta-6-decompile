#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441c1bb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140af4f40.h"
#include "unsorted/140bac0e0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452e25d0.h"

struct class_1465b46c0 *class_1465b46c0::vf0(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_1441c1bb0_32 *v4;
    uint32_t v5, v7, v8;
    uint64_t v6, v9, v10;
    bool v11;

    this->vt = ((struct class_1465b46c0_vtbl *)((void *)&g_1465b46c0));
    v1 = (struct s_1450cb0e0_0 *)this->f0x148_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 328);
    }
    this->f0x148_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x140_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 320);
    }
    this->f0x140_64 = 0;
    v3 = (struct s_1452e2b10_0 *)this->f0x18_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, this->f0x10_16);
    }
    this->f0x18_64 = 0;
    if (a2 == 0) {
        return this;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ff440));
    v5 = ((uint64_t)this - v4->f0x0_64) / v4->f0x8_32;
    v6 = v4->f0x20_64;
    v7 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
    v8 = (v7 & 0x7f000000) != 0 ? v7 : (v5 & 0xffffff) | 0x1000000;
    v4->f0x10_32 = v4->f0x10_32 - 1;
    v9 = v8 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v6 & 0xffffff) | (v8 & 0x7f000000);
        v10 = v4->f0x20_64;
        v11 = v6 == v10;
        v4->f0x20_64 = v11 ? ((v6 & 0xffffffff00000000) | v9) + 0x100000000 : v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, this);
    }
    return this;
}
