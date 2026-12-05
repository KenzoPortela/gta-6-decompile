#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14147a1c0.h"
#include "unsorted/140217360.h"
#include "unsorted/14047d1c0.h"
#include "unsorted/14078c520.h"
#include "unsorted/1451edd10.h"
#include "unsorted/145305070.h"

int32_t sub_14147a1c0(struct s_14147a1c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v8;
    struct s_14147a1c0_32 *v2;
    uint32_t v3, v7, v9;
    uint8_t v6;

    v1 = sub_1451ede30(a1, a2);
    v2 = (struct s_14147a1c0_32 *)a1->f0x0_64;
    v3 = v2->f0x2c_32;
    v4 = v2->f0x30_64;
    if ((int32_t)sub_14047d310(v3, v4, (uint32_t)v1) < 1) {
        return 0xffffffff;
    }
    v5 = sub_14078ce60(v3, v4, (uint32_t)v1, 0);
    v6 = a1->f0x83d_8;
    if (v6 == 0) {
        return 0xffffffff;
    }
    v7 = 0;
    do {
        if (a2 == v7) goto continue_14147a242;
        v8 = sub_1451ede30(a1, v7);
        if (sub_145305190(v3, v4, (uint32_t)v8) == v5) {
            return v7;
        }
    continue_14147a242:
        v9 = v7 + 1;
        v7 = v9;
    } while (v7 < v6);
    return 0xffffffff;
}
