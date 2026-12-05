#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456c2710.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14046ac80.h"
#include "unsorted/1409487d0.h"

struct s_1456c2710_1 *sub_1456c2710(struct s_1456c2710_0 *a1, struct s_1456c2710_1 *a2)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32 - 1;
    v3 = v1 + v2 * 192;
    if (v3 != a2) {
        sub_14046e350(a2, v3);
        a2->f0xb8_64 = *(uint64_u *)(v3 + 184);
        v2 = a1->f0x4_32 - 1;
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v2;
    sub_14094b3d0(v1 + v2 * 192);
    return a2;
}
