#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14415a7e0.h"
#include "unsorted/140068c00.h"

int32_t sub_14415a7e0(struct s_14415a7e0_0 *a1)
{
    uint32_t v1, v2, v3;
    bool v4;

    for (;;) {
        v1 = a1->f0x2c_32;
        if (v1 == 0) {
            v2 = v1;
            break;
        }
        v3 = a1->f0x2c_32;
        v4 = v1 == v3;
        a1->f0x2c_32 = v4 ? v1 - 1 : v3;
        if (v1 == v3) {
            v2 = v4 ? (uint64_t)v1 : (uint64_t)v3;
            break;
        }
    }
    return v2;
}
