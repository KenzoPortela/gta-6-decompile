#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457c0bd0.h"

uint64_t sub_1457c0bd0(void *a1, struct s_1457c0bd0_1 *a2)
{
    void *v1;
    uint32_t v2, v3;

    v1 = (void *)a2 + 16;
    if (a2->f0x18_64 != (uint64_t)v1) {
        *(uint8_t *)a1 = 1;
        return (uint64_t)v1;
    }
    v1 = (void *)a2->f0x0_64;
    v2 = *(uint32_u *)(v1 + 16) & 0x1f;
    if (v2 == 16) {
        if (*(uint32_u *)(v1 + 24) != 6) {
            return (uint64_t)v1;
        }
    } else {
        if (v2 != 15) {
            return (uint64_t)v1;
        }
        v3 = *(uint32_u *)(v1 + 24) & 0xfffffffe;
        if (v3 != 12) {
            return v3;
        }
        v1 = (void *)(uint64_t)v3;
    }
    *(uint8_t *)a1 = 1;
    return (uint64_t)v1;
}
