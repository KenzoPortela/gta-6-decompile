#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e50020.h"
#include "unsorted/14132dcf0.h"
#include "unsorted/144d9a260.h"

void sub_143e50020(uint64_t a1, struct s_143e50020_1 *a2)
{
    struct s_143e50020_32 *v1, *v3;
    uint32_t v2, v5;
    void *v4, *v7, *v8;
    uint64_t v6, v9;

    v1 = (struct s_143e50020_32 *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = (void *)v3->f0x68_64;
            v5 = v3->f0x64_32;
            if (v5 != 0) {
                v6 = 0;
                do {
                    v7 = v4 + v6;
                    *(uint32_u *)(v7 + 12) = 0;
                    v8 = v7 + 16;
                    v9 = *(uint64_u *)v8;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                    *(uint32_u *)(v7 + 8) = 0;
                    *(uint64_u *)v8 = 0;
                    v6 = v6 + 24;
                } while ((uint64_t)v5 * 24 != v6);
                v4 = (void *)v3->f0x68_64;
            }
            v3->f0x64_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v3->f0x60_32 = 0;
            v3->f0x68_64 = 0;
            v3 = (void *)v3 + 128;
        } while ((uint64_t)v3 != ((uint64_t)v2 << 7) + (uint64_t)v1);
        v1 = (struct s_143e50020_32 *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
