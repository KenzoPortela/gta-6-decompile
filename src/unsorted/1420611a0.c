#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420611a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14152e0c0.h"
#include "unsorted/144e4f2e0.h"

void *sub_1420611a0(uint32_t a1, uint32_t a2)
{
    struct s_1420611a0_32 *v1;
    struct s_1420611a0_33 *v2;
    uint32_t v3;
    void *v4, *v6;
    uint64_t v5;

    v1 = (struct s_1420611a0_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1420611a0_33 *)v1->f0xd8_64;
    if (((v2 != NULL) & (v1->f0x121_8 >> 2)) != 1) {
        return NULL;
    }
    v3 = v2->f0x1c4_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (void *)v2->f0x1c8_64;
    v5 = 0;
    do {
        v6 = (void *)sub_14152eca0(*(uint32_u *)(v4 + v5 + 120));
        if (v6 != NULL && ((a2 == -1) | ((uint64_t)a2 * 656 == v5)) != 0) {
            return v6;
        }
        v5 = v5 + 656;
    } while ((uint64_t)v3 * 656 != v5);
    return NULL;
}
