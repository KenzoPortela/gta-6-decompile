#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce1c60.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140af8330.h"
#include "unsorted/1413a48c0.h"
#include "unsorted/141c0a730.h"
#include "unsorted/144ef6100.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144f200a0.h"

void class_14635ba30__vf19(uint64_t a1, struct s_142ce1c60_1 *a2)
{
    struct s_142ce1c60_32 *v1;
    uint32_t v2, v5, v6;
    struct s_142ce1c60_34 *v3;
    struct s_142ce1c60_33 *v4;
    uint64_t v7, v8;

    v1 = (struct s_142ce1c60_32 *)a2->f0x108_64;
    if (sub_144f200a0(v1->f0x68_32) == 0) {
        return;
    }
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_142ce1c60_34 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = sub_141c0d950();
    v8 = sub_144ef6110(v3->f0x9c_32);
    if (v8 != 0) {
        v7 = sub_144ef6100(v8);
    }
    sub_1413a4900(v1, *(uint32_u *)v7, 0, 0); return;
}
