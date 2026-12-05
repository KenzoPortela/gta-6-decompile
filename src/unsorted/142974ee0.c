#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142974ee0.h"
#include "unsorted/140073030.h"

int8_t sub_142974ee0(struct s_142974ee0_0 *a1, uint32_t a2)
{
    uint16_t v1, v7;
    void *v2, *v3, *v8;
    uint32_t v4;
    struct s_142974ee0_32 *v5, *v6;
    uint64_t v9;

    v1 = a1->f0x50_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x48_64;
        v3 = NULL;
        do {
            if (*(uint32_u *)(v2 + (uint64_t)v3) == a2) {
                return 1;
            }
            v3 = v3 + 4;
        } while ((uint32_t)v1 << 2 != (uint64_t)v3);
    }
    v4 = a1->f0x5c_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_142974ee0_32 *)a1->f0x60_64;
    v6 = v5;
    do {
        v7 = v6->f0x18_16;
        if (v7 == 0) goto continue_142974f39;
        v8 = (void *)v6->f0x10_64;
        v9 = 0;
        do {
            if (*(uint32_u *)(v8 + v9) == a2) {
                return 1;
            }
            v9 = v9 + 4;
        } while ((uint32_t)v7 << 2 != v9);
    continue_142974f39:
        v6 = (void *)v6 + 32;
    } while ((uint64_t)v6 != ((uint64_t)v4 << 5) + (uint64_t)v5);
    return 0;
}
