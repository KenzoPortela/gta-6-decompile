#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dce340.h"

void sub_142dce340(struct s_142dce340_0 *a1)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0x70_32;
    if (v1 == 0) {
        a1->f0x79_8 = 1;
        return;
    }
    a1->f0x79_8 = 0;
    a1->f0x14_32 = v1;
    a1->f0x10_32 = 0;
    v2 = 0;
    do {
        if (*(uint32_u *)((void *)a1 + v2 + 80) > 9) {
            a1->f0x10_32 = 1;
            break;
        }
        v2 = v2 + 4;
    } while ((uint64_t)((int64_t)v1 << 2) != v2);
    return;
}
