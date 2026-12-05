#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f70200.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144da6540.h"
#include "unsorted/145320c60.h"

void class_1461ddfa0::vf6()
{
    struct s_145320c60_0 *v1;
    struct s_141f70200_32 *v2;
    struct s_141f70200_33 *v3;
    uint32_t v4;
    void *v5, *v6, *v7, *v8;
    uint64_t v9;

    v1 = (struct s_145320c60_0 *)this->f0x10_64;
    if (v1 == NULL) {
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 24))) == 0) {
            return;
        }
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141f70200_33 *)sub_144da6540(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0xbf8_32;
    if (v1 != NULL) {
        sub_145320c60(v1, 0xd81f8ff9, v4);
    }
    v5 = ((char *)((void *)this)) + 24;
    v6 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
    if (v6 == NULL) {
        return;
    }
    v7 = *(ptr_u *)v6;
    VTCALL(v7, 3)(v6, 0xd3553d37, v7);
    v8 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
    v9 = *(uint64_u *)(*(uint64_u *)v8 + 24);
    ((fn_t)v9)(v8, 0x54b79f21, v9); return;
}
