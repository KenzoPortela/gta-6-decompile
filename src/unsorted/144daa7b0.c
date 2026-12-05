#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144daa7b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140229980.h"

void sub_144daa7b0(uint64_t a1, uint32_t a2, void *a3, struct s_144daa7b0_3 *a4)
{
    uint64_t v1;
    struct s_144daa7b0_32 *v2;
    uint32_t v3;
    void *v4;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a3 + v1);
        if (v2 == NULL) goto continue_b4;
        if ((uint8_t)sub_144daa840(v2->f0xb4_32, v2->f0xb8_64, a1) == 0) goto continue_b4;
        v3 = a4->f0x4_32;
        if (v3 != a4->f0x0_32) {
            v4 = (void *)a4->f0x8_64;
            a4->f0x4_32 = v3 + 1;
            *(ptr_u *)(v4 + ((uint64_t)v3 << 3)) = v2;
        }
    continue_b4:
        v1 = v1 + 8;
    } while ((uint64_t)a2 << 3 != v1);
    return;
}

int8_t sub_144daa840(uint32_t a1, void *a2, uint64_t a3)
{
    uint8_t v1, v4, v5;
    void *v2;
    uint64_t v3;

    if (((a1 == 0) | (a3 == 0)) != 0) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = a2 + (uint64_t)v1 * 40;
        v3 = *(uint64_u *)v2;
        v4 = (v3 == 0) | ((v3 == a3) & (*(uint64_u *)(v2 + 8) != 0));
        if (v4 == 1) break;
        v5 = v1 + 1;
        v1 = v5;
    } while (v1 < a1);
    return v4;
}
