#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143029ae0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14026bae0.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/14100f6a0.h"
#include "unsorted/142d92eb0.h"

struct s_143029ae0_16 *sub_143029ae0(struct s_143029ae0_0 *a1, uint8_t a2)
{
    struct s_143029ae0_32 *v1;
    struct s_143029ae0_16 *v2;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (struct s_143029ae0_16 *)sub_14100fa50(*(uint32_u *)(v1->f0x0_64 + (a1->f0x4_32 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 != NULL) {
        v2->f0x130_8 = (v2->f0x130_8 & 0xfd) | (a2 << 1);
    }
    a1->f0x10_8 = a2;
    return v2;
}
