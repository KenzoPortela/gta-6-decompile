#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143334fd0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1409b15d0.h"
#include "unsorted/141158ad0.h"
#include "unsorted/14332e130.h"

void sub_143334fd0(uint32_t a1, uint32_t a2, float a3)
{
    uint32_t local_c;
    uint32_t local_8;
    uint32_t local_4;

    local_4 = a1;
    local_8 = a2;
    local_c = as_u32(a3);
    sub_143335000(&local_4, &local_8, &local_c);
    return;
}

void sub_143335000(void *a1, void *a2, void *a3)
{
    struct s_143335000_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463ef320 *)((struct class_1463ef320 *)v8))->ctor(*(uint32_u *)a1, *(uint32_u *)a2, *(uint32_u *)a3);
            sub_141158ad0(((struct s_140086830_43 *)(v8))); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
