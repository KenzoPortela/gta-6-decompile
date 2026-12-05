#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14542c600.h"
#include "unsorted/140096e60.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1448a5900.h"
#include "unsorted/1448aa100.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145441be0.h"

uint64_t sub_14542c600(struct s_14542c600_0 *a1, struct s_14542c600_1 *a2, uint8_t a3)
{
    uint64_t rax;
    uint64_t v1, v2, v4, v8, v10;
    uint8_t v3, v11;
    uint32_t v5, v6, v7, v9;
    bool v12;
    uint8_t local_38[9];

    v1 = a3 ^ 1;
    v2 = (uint64_t)a2 + v1 + 197;
    v3 = *(uint8_t *)v2;
    if (v3 == 0) {
        return (rax & 0xffffffffffffff00) | v3;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4708;
    v5 = *(uint32_u *)v4;
    if (v5 == 32) {
        v6 = a1->f0x118_32 + 1;
        a1->f0x118_32 = v6;
        *(uint32_u *)v4 = v6;
        v7 = v6;
    } else {
        v7 = v5;
    }
    sub_1448a5900(a2->f0x98_64, local_38);
    v8 = *(uint64_u *)local_38;
    if (*(uint8_t *)v2 == 0) {
        if (*(uint8_t *)&local_38[8] == 1) {
            v8 = sub_144d9dab0(*(uint64_u *)local_38);
        }
    } else {
        *(uint8_t *)(v8 + 156) = 5;
        *(uint8_t *)(v8 + 332) = 5;
        *(uint8_t *)(v8 + 468) = 5;
        if (*(uint8_t *)&local_38[8] == 1) {
            sub_144d9dab0(*(uint64_u *)local_38);
        }
        sub_145441be0(*(uint64_u *)((void *)a1 + ((uint64_t)v7 << 3) + 24));
        v9 = (uint32_t)1 << ((uint8_t)v7 & 0x1f);
        v10 = (uint64_t)a2 + (v1 << 2) + 168;
        *(uint32_u *)v10 = *(uint32_u *)v10 | v9;
        v11 = *(uint8_t *)v2;
        v12 = v11 == 1;
        *(uint8_t *)v2 = v12 ? 2 : v11;
        v8 = v12 ? ((uint64_t)v9 & 0xffffffffffffff00) | 1 : ((uint64_t)v9 & 0xffffffffffffff00) | v11;
        if ((uint8_t)v8 != 0) {
            return sub_1448b4be0(a1, v7);
        }
    }
    return v8;
}
