#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce5990.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/140d6b460.h"
#include "unsorted/142ce5920.h"
#include "unsorted/145440e00.h"
#include "unsorted/145712dc0.h"
#include "unsorted/14573c3b0.h"

void class_14635b000::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4, v7;
    struct s_142ce5990_32 *v2;
    void *v5;
    struct s_142ce5990_33 *v6;
    struct s_142ce5990_34 *v8;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_142ce5990_33 *)sub_140d6b730(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156), 0, 0);
    if (v6 == NULL) {
        return;
    }
    v7 = this->f0x8_32;
    if (v7 != 0) {
        v8 = (struct s_142ce5990_34 *)sub_145440e00(((struct class_1463c0040 *)(v6->f0x1e0_64)), ((void *)(v6->f0x3f0_64)));
        if (v8 != NULL && v8->f0x8_32 != v7) {
            return;
        }
    }
    if (this->f0xc_8 != 1) {
        sub_145712dc0(v6, 8); return;
    }
    sub_14573c3b0(v6, 8); return;
}
