#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145571710.h"
#include "unsorted/140001000.h"
#include "unsorted/140438b20.h"
#include "unsorted/1409edf70.h"
#include "unsorted/1450cb0e0.h"

void sub_145571710(struct s_145571710_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2, v4, v10;
    int32_t v3, v7;
    struct s_145571710_32 *v5;
    uint64_t v6;
    void *v8, *v11;
    struct s_1450cb0e0_0 *v9;

    v1 = a6;
    v2 = a5;
    v3 = a1->f0x84_32;
    v4 = (a4 << 8) | ((a3 << 12) | (a2 << 16));
    if (v3 >= 1) {
        v5 = (void *)a1 + 136;
        v6 = (uint32_t)v3;
        do {
            if ((v5->f0x0_32 ^ v4) >= 256) goto continue_145571753;
            v7 = v5->f0x4_32;
            if (((v7 ^ v2) & 0x7fffffff) != 0) goto continue_145571753;
            if (v7 >= 0) {
                if (v5->f0x8_8 != v1) {
                    v8 = (void *)v5 + 8;
                    *(uint8_t *)v8 = v1;
                }
                return;
            }
            v9 = (struct s_1450cb0e0_0 *)v5->f0x8_64;
            if (v9 == NULL) {
                v10 = v7;
            } else {
                sub_1450cb0e0(v9, (void *)v5 + 8);
                v10 = v5->f0x4_32;
            }
            v5->f0x8_64 = 0;
            v5->f0x4_32 = v10 & 0x7fffffff;
            v8 = (void *)v5 + 8;
            *(uint8_t *)v8 = v1;
            return;
        continue_145571753:
            v5 = (void *)v5 + 16;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    if ((uint32_t)v3 == a1->f0x80_32) {
        return;
    }
    a1->f0x84_32 = v3 + 1;
    v11 = (void *)a1 + ((uint64_t)(uint32_t)v3 << 4);
    *(uint32_u *)(v11 + 136) = v4 | 0xff;
    *(uint32_u *)(v11 + 140) = v2 & 0x7fffffff;
    v8 = v11 + 144;
    if (*(uint8_t *)v8 == v1) {
        return;
    }
    *(uint8_t *)v8 = v1;
    return;
}
