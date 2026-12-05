#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d24330.h"
#include "unsorted/140001000.h"
#include "unsorted/1409e9e00.h"
#include "unsorted/1410bee90.h"
#include "unsorted/141ade270.h"
#include "unsorted/141aebfd0.h"
#include "unsorted/144d9f7c0.h"

void sub_145d24330(struct class_1463b0070 *a1, struct s_145d24330_1 *a2)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x158_64;
    if (!((v1 >> 47) & 1)) {
        return;
    }
    v2 = sub_144d9f7c0(a2->f0x9c_32);
    if (v2 != 0) {
        sub_1409e9e00(v2 + 8144, 40);
        v1 = a1->f0x158_64;
    }
    if ((v1 >> 44) & 1) {
        sub_141ade270(a1->f0xa5c_32, a2->f0x9c_32, 200);
        v3 = 200;
    } else {
        v3 = 0;
    }
    sub_141aec000(a2->f0x9c_32, v3); return;
}
