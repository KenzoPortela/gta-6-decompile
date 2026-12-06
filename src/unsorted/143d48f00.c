#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d48f00.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140008bd0.h"
#include "unsorted/1400919e0.h"
#include "unsorted/1416fe120.h"
#include "unsorted/1431027c0.h"
#include "unsorted/144ff8b70.h"
#include "unsorted/145044160.h"
#include "unsorted/145d2d290.h"

void sub_143d48f00(struct s_143d48f00_0 *a1)
{
    uint32_t v1, v3, v4, v8;
    struct s_143d48f00_32 *v2;
    void *v5, *v6;
    struct s_1431027c0_0 *v7;
    uint64_t v9;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = (struct s_1431027c0_0 *)sub_144ff8f80(a1->f0x4_32);
    if (v7 != NULL) {
        sub_1431027c0(v7, v6); return;
    }
    v8 = *(uint32_u *)(v6 + 156);
    if ((uint8_t)sub_145044990(v8) == 0) {
        v9 = sub_1416fe120(v8, *(uint8_t *)(v6 + 250));
        sub_145d2d290(v6, v6, (uint8_t)v9, (__clobbered_r9 & 0xffffffffffffff00) | 15); return;
    }
    return;
}
