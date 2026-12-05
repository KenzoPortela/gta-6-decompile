#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143617e60.h"
#include "unsorted/14112c3a0.h"
#include "unsorted/1412db420.h"
#include "unsorted/144d9a260.h"

void sub_143617e60(uint32_t a1)
{
    struct s_143617e60_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;

    v1 = *(ptr_u *)&g_148ef8c38;
    if (((a1 != 1) | (v1 == NULL)) != 0) {
        return;
    }
    v2 = v1->f0x12_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x8_64;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(v3 + v4 + 16);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            v4 = v4 + 40;
        } while ((uint64_t)((uint32_t)v2 << 3) * 5 != v4);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
    sub_144d9c130(v1);
    *(uint64_u *)&g_148ef8c38 = 0;
    return;
}
