#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444d4230.h"
#include "unsorted/140007b80.h"
#include "unsorted/1407ba630.h"
#include "unsorted/144ec8b40.h"

void sub_1444d4230(struct s_1444d4230_0 *a1)
{
    uint64_t v1, v2;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        if (sub_1407ba630(local_10) != 0) {
            sub_144ec8b40(); return;
        }
    }
    return;
}
