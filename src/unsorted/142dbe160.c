#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dbe160.h"
#include "unsorted/1400668b0.h"

int32_t sub_142dbe160(struct s_142dbe160_0 *a1)
{
    uint32_t v1, v2, v3;
    bool v4;

    for (;;) {
        v1 = a1->f0x34_32;
        if (v1 == 0) {
            v2 = v1;
            break;
        }
        v3 = a1->f0x34_32;
        v4 = v1 == v3;
        a1->f0x34_32 = v4 ? v1 - 1 : v3;
        if (v1 == v3) {
            v2 = v4 ? (uint64_t)v1 : (uint64_t)v3;
            break;
        }
    }
    return v2;
}
