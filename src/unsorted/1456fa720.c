#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456fa720.h"
#include "unsorted/140066af0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140b1c870.h"
#include "unsorted/144f97130.h"

struct s_1456fa720_0 *sub_1456fa720(struct s_1456fa720_0 *a1, uint8_t a2)
{
    struct s_1408e4d10_0 *v1;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0x3f8000003f800000;
    a1->f0x10_32 = 0x3f800000;
    a1->f0x14_8 = a2;
    if (a2 == 0) {
        v1 = (struct s_1408e4d10_0 *)sub_144f97130(24);
        if (v1 != NULL) {
            sub_1408e4d10(v1, 0.0f, 0.0f, 0.0f);
        }
        a1->f0x0_64 = (uint64_t)v1;
    }
    return a1;
}
