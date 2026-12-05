#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142724a20.h"
#include "unsorted/140008d40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/141fa5160.h"
#include "unsorted/144d9a260.h"

void sub_142724a20(uint64_t a1, struct s_142724a20_1 *a2)
{
    uint64_t v1, v4;
    struct s_1403c9020_0 *v2;
    uint32_t v3;

    sub_1403c9020((void *)a2 + 56);
    if (a2->f0x32_16 != 0) {
        v1 = a2->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = (struct s_1403c9020_0 *)a2->f0x10_64;
    v3 = a2->f0xc_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 5;
        do {
            sub_1403c9020(v2);
            v2 = (void *)v2 + 32;
            v4 = v4 - 32;
        } while (v4 != 0);
        v2 = (struct s_1403c9020_0 *)a2->f0x10_64;
    }
    a2->f0xc_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}
