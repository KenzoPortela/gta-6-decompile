#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143336f20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1433368b0.h"
#include "unsorted/1433369c0.h"
#include "unsorted/144d9a260.h"

void sub_143336f20(void *a1, uint32_t a2)
{
    uint64_t v1, v3, v5;
    void *v2;
    uint16_t v4;

    v1 = 0;
    do {
        v2 = a1 + v1;
        if (*(uint16_u *)(v2 + 58) != 0) {
            v3 = *(uint64_u *)(v2 + 48);
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        v4 = *(uint16_u *)(v2 + 42);
        if (v4 != 0) {
            sub_143336fa0(*(uint64_u *)(v2 + 32), v4);
        }
        if (*(uint16_u *)(v2 + 26) == 0) goto continue_b9;
        v5 = *(uint64_u *)(v2 + 16);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b9:
        v1 = v1 + 64;
    } while ((uint64_t)a2 << 6 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}

void sub_143336fa0(struct s_143336fa0_0 *a1, uint32_t a2)
{
    struct s_143336fa0_0 *v1;
    struct s_1433368b0_0 *v2;
    uint32_t v3, v6, v9;
    uint64_t v4, v10;
    struct s_143336fa0_32 *v5, *v7;
    struct s_1433369c0_0 *v8;

    v1 = a1;
    do {
        v2 = (struct s_1433368b0_0 *)v1->f0x28_64;
        v3 = v1->f0x24_32;
        if (v3 != 0) {
            v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
            do {
                sub_1433368b0(v2);
                v2 = (void *)v2 + 48;
                v4 = v4 - 48;
            } while (v4 != 0);
            v2 = (struct s_1433368b0_0 *)v1->f0x28_64;
        }
        v1->f0x24_32 = 0;
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        v1->f0x20_32 = 0;
        v1->f0x28_64 = 0;
        v5 = (struct s_143336fa0_32 *)v1->f0x18_64;
        v6 = v1->f0x14_32;
        if (v6 != 0) {
            v7 = v5;
            do {
                v8 = (struct s_1433369c0_0 *)v7->f0x18_64;
                v9 = v7->f0x14_32;
                if (v9 != 0) {
                    v10 = (uint64_t)v9 << 5;
                    do {
                        sub_1433369c0(v8);
                        v8 = (void *)v8 + 32;
                        v10 = v10 - 32;
                    } while (v10 != 0);
                    v8 = (struct s_1433369c0_0 *)v7->f0x18_64;
                }
                v7->f0x14_32 = 0;
                if (v8 != NULL) {
                    sub_144d9c130(v8);
                }
                v7->f0x10_32 = 0;
                v7->f0x18_64 = 0;
                v7 = (void *)v7 + 32;
            } while ((uint64_t)v7 != ((uint64_t)v6 << 5) + (uint64_t)v5);
            v5 = (struct s_143336fa0_32 *)v1->f0x18_64;
        }
        v1->f0x14_32 = 0;
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1 = (void *)v1 + 48;
    } while ((uint64_t)v1 != (uint64_t)a2 * 48 + (uint64_t)a1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
