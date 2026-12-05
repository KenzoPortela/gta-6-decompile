#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e7a80.h"
#include "unsorted/140001000.h"

void sub_1454e7a80(void *a1, uint16_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    if (a2 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = 0;
    do {
        v3 = a1 + v2;
        v4 = *(uint64_u *)v3;
        if (((((uint8_t)v4 & 0x12) == 0) | (((uint8_t)v4 & 0x20) == 0)) == 0) {
            *(uint8_t *)a3 = 1;
            v4 = v4 & 0xffffffffffffffed;
        }
        if ((v4 >> 60) & 1 && v1 - *(uint32_u *)(v3 + 8) >= 501) {
            v4 = (v4 & 0xcffffffffffffffb) | 4;
        }
        if ((v4 >> 61) & 1 && v1 - *(uint32_u *)(v3 + 8) >= 2001) {
            v4 = (v4 & 0xdffffffffffffffb) | 4;
        }
        if (((uint8_t)v4 & 0x20) != 0 && v1 - *(uint32_u *)(v3 + 8) >= 8001) {
            v4 = (v4 & 0xffffffffffffffdb) | 4;
        }
        *(uint64_u *)v3 = v4 & 0x700000000000003f;
        v2 = v2 + 24;
    } while ((uint64_t)((uint32_t)a2 << 3) * 3 != v2);
    return;
}
