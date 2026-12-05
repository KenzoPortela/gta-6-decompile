#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455bd340.h"
#include "unsorted/14031c540.h"

int8_t sub_1455bd340(struct s_1455bd340_0 *a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x38_64;
    if (*(uint32_u *)v2 == 0xd418625e) {
        return 1;
    }
    v3 = 0;
    v4 = v2 + 64;
    for (;;) {
        if ((uint64_t)v1 - 1 == v3) {
            v3 = v1;
            break;
        }
        v3 = v3 + 1;
        if (*(uint32_u *)v4 == 0xd418625e) break;
        v4 = v4 + 64;
    }
    return v3 < v1;
}
