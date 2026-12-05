#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b89e70.h"
#include "unsorted/140008d40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/141db1830.h"
#include "unsorted/144d9a260.h"

void sub_142b89e70(void)
{
    struct s_142b89f60_0 *v1;

    v1 = (struct s_142b89f60_0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        sub_142b89f60(v1);
    }
    return;
}

void sub_142b89ea0(uint64_t a1, struct s_142b89f60_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142b89f60(a2); return;
}

void sub_142b89eb0(uint64_t a1, struct s_142b89eb0_1 *a2)
{
    uint16_t v1, v4;
    struct s_142b89eb0_32 *v2, *v3;
    struct s_1403c9020_0 *v5, *v6;
    uint64_t v7;

    v1 = a2->f0x1a_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142b89eb0_32 *)a2->f0x10_64;
    v3 = v2;
    do {
        v4 = v3->f0x1a_16;
        if (v4 == 0) goto continue_b7;
        v5 = (struct s_1403c9020_0 *)v3->f0x10_64;
        v6 = v5;
        v7 = (uint64_t)v4 * 56;
        do {
            sub_1403c9020((void *)v6 + 32);
            sub_1403c9020((void *)v6 + 16);
            sub_1403c9020(v6);
            v6 = (void *)v6 + 56;
            v7 = v7 - 56;
        } while (v7 != 0);
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
    continue_b7:
        sub_1403c9020(v3);
        v3 = (void *)v3 + 32;
    } while ((uint64_t)v3 != ((uint32_t)v1 << 5) + (uint64_t)v2);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}

struct s_142b89f60_0 *sub_142b89f60(struct s_142b89f60_0 *a1)
{
    a1->f0x0_64 = 6;
    a1->f0x8_8 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    return a1;
}
