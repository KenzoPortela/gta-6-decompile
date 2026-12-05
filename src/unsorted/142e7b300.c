#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e7b300.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14005b720.h"
#include "unsorted/140064010.h"
#include "unsorted/140165f30.h"
#include "unsorted/141c54ca0.h"
#include "unsorted/1450efd40.h"

void sub_142e7b300(struct s_142e7b300_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142e7b300_32 *v3;
    void *v6;
    struct s_142e7b300_33 *v7;
    struct s_142e7b300_35 *v8;
    struct s_142e7b300_36 *v9;
    struct s_142e7b300_37 *v10;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_142e7b300_33 *)sub_1450f21c0(*(uint32_u *)(v6 + (uint32_t)v2 * v3->f0x8_32 + 156));
    if (v7 == NULL) {
        return;
    }
    if (a1->f0x4_8 == 1) {
        sub_141c54ca0(v7, 0.0); return;
    }
    v8 = *(ptr_u *)(a1->f0x8_64 + 32);
    if (v8 != NULL) {
        v8->f0x26e_8 = v8->f0x26e_8 | 0x20;
    }
    v9 = (struct s_142e7b300_36 *)v7->f0x28_64;
    if (v9 != NULL) {
        v10 = (struct s_142e7b300_37 *)v9->f0x20_64;
        if (v10 != NULL) {
            v10->f0x26e_8 = v10->f0x26e_8 | 0x20;
        }
    }
    return;
}
