#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cddfa0.h"
#include "unsorted/140001000.h"
#include "unsorted/1402651e0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140a00460.h"
#include "unsorted/140bd3520.h"
#include "unsorted/144d9f7c0.h"

void sub_142cddfa0(struct s_142cddfa0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142cddfa0_32 *v2;
    void *v5, *v7;
    uint64_t v6;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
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
    v6 = sub_144d9f7c0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == 0) {
        return;
    }
    v7 = (void *)(v6 + 8144);
    sub_140bd3520(v7);
    if (a1->f0x4_8 == 1) {
        sub_1402651e0(v7);
    }
    if (a1->f0x5_8 == 1) {
        sub_140a00ca0(v7);
    }
    if (a1->f0x6_8 == 1) {
        sub_140a00d80(v7, 0); return;
    }
    return;
}
