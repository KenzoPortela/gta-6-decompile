#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ec82c0.h"
#include "unsorted/140034d40.h"
#include "unsorted/1401ef610.h"

void sub_144ec82c0(struct s_144ec82d0_0 *a1, uint32_t a2)
{
    sub_144ec82d0(a1, a2); return;
}

void sub_144ec82d0(struct s_144ec82d0_0 *a1, uint32_t a2)
{
    int32_t v1, v7, v8, v10;
    struct s_144ec82d0_32 *v2;
    uint16_t v3;
    void *v4;
    uint64_t v5, v6;
    bool v9;

    if ((a1->f0xb_8 & 4) == 0) {
        return;
    }
    if (((uint32_t)a1->f0x14_16 & 0x7fff) == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1->f0x0_64 + ((int64_t)v1 << 5) + 16);
        if (v2 == NULL) goto continue_144ec8330;
        v3 = v2->f0x10_16;
        if (v3 == 0) goto continue_144ec8330;
        v4 = (void *)v2->f0x0_64;
        v5 = 0;
        do {
            v6 = (uint64_t)v4 + v5 + 4;
            if (*(uint32_u *)v6 == 0) {
                *(uint32_u *)v6 = a2;
            }
            v5 = v5 + 32;
        } while ((uint32_t)v3 << 5 != v5);
    continue_144ec8330:
        v7 = v1 + 1;
        v8 = a1->f0x14_32 & 0x7fff;
        v9 = v7 >= v8;
        v10 = v9 ? -1 : v7;
        a1 = v9 ? NULL : a1;
        v1 = v10;
    } while (((v1 != -1) | (v7 < v8)) != 0);
    return;
}
