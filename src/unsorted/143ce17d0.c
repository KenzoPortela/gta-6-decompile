#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ce17d0.h"
#include "unsorted/140072420.h"
#include "unsorted/1400f8e20.h"
#include "unsorted/142b327b0.h"

void sub_143ce17d0(struct s_143ce17d0_0 *a1, uint32_t a2)
{
    struct s_143ce17d0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_143ce17d0_32 *)sub_142b339d0(a2);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = v1->f0x8_64;
        v3 = v1->f0x4_32;
    }
    a1->f0x0_64 = v2;
    a1->f0x8_32 = v3;
    a1->f0xc_32 = 16;
    return;
}
