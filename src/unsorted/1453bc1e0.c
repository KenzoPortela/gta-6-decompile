#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453bc1e0.h"
#include "unsorted/14018a690.h"

uint64_t sub_1453bc1e0(struct s_1453bc1e0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        for (;;) {
            v4 = (void *)a1 + v3;
            if (*(uint32_u *)(v4 + 32) == a2 && *(uint8_t *)(v4 + 78) == a3) break;
            v3 = v3 + 80;
            if (((uint64_t)v1 << 4) + ((uint64_t)v1 << 6) == v3) {
                return 0;
            }
        }
        v2 = (uint64_t)a1 + 8 + v3;
    }
    return v2;
}
