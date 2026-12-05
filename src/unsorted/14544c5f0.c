#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14544c5f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003f420.h"
#include "unsorted/1401da720.h"
#include "unsorted/140a0e7c0.h"
#include "unsorted/140a0e7e0.h"
#include "unsorted/140a0e850.h"
#include "unsorted/141037380.h"
#include "unsorted/142b93a00.h"

void sub_14544c5f0(void)
{
    uint32_t v1, v8;
    void *v2, *v5;
    uint64_t v3, v6, v7;
    struct s_14544c5f0_33 *v4;

    *(uint64_u *)&g_148009fd8 = 0;
    *(uint32_u *)&g_148009fe0 = 0;
    sub_140a0e7e0();
    if (*(uint8_t *)(*(uint64_u *)&g_1499aad40 + 1785) != 0) {
        sub_140a0e850(); return;
    }
    v1 = *(uint32_u *)&g_14800a1d4;
    if (v1 == 0) {
        sub_140a0e7c0();
        sub_140a0e850(); return;
    }
    v2 = *(ptr_u *)&g_14800a1d8;
    v3 = 0;
    v4 = *(ptr_u *)&g_14abb6918;
    do {
        v5 = v2 + v3;
        v6 = *(uint64_u *)v5;
        v7 = v4->f0x0_64;
        if (v7 <= v6) {
            v8 = v4->f0x8_32;
            if (v4->f0xc_32 * v8 + v7 > v6) {
                if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)((uint32_t)((v6 - v7) / v8) & 0x1ffff) << 2)) & v4->f0x30_32) == 0) goto continue_b6;
            }
        }
        *(uint64_u *)v5 = 0;
        v4 = *(ptr_u *)&g_14abb6918;
    continue_b6:
        v3 = v3 + 24;
    } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) != v3);
    sub_140a0e7c0();
    sub_140a0e850(); return;
}
