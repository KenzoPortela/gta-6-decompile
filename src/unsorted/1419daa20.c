#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419daa20.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1419dabf0.h"

void sub_1419daa20(struct class_1465a8b10 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v6;
    void *v2;
    uint32_t v3;
    struct s_1419daa20_32 *v7, *v8, *v9, *v10, *v11, *v12;

    v1 = a1->f0x40_64 + (uint64_t)a2 * 72;
    v2 = (void *)(v1 + 24);
    if (*(uint16_u *)v2 == 0) {
        return;
    }
    v3 = (uint32_t)(uint8_t)a2 << 16;
    v4 = 88;
    v5 = 0;
    do {
        v6 = *(uint64_u *)(v1 + 16) + v4;
        if (*(uint64_u *)v6 == 0) goto continue_b13;
        if (*(uint64_u *)(v6 - 40) != 0) {
            v7 = (struct s_1419daa20_32 *)a1->f0x10a0_64;
            sub_1419dabf0(v7->f0x424_32, v7->f0x428_64, 0, v3 | (uint32_t)v5, 0, 4);
        }
        if (*(uint64_u *)(v6 - 64) != 0) {
            v8 = (struct s_1419daa20_32 *)a1->f0x10a0_64;
            sub_1419dabf0(v8->f0x424_32, v8->f0x428_64, 1, v3 | (uint32_t)v5, 0, 4);
        }
        if (*(uint64_u *)(v6 - 32) != 0) {
            v9 = (struct s_1419daa20_32 *)a1->f0x10a0_64;
            sub_1419dabf0(v9->f0x424_32, v9->f0x428_64, 2, v3 | (uint32_t)v5, 0, 4);
        }
        if (*(uint64_u *)(v6 - 24) != 0) {
            v10 = (struct s_1419daa20_32 *)a1->f0x10a0_64;
            sub_1419dabf0(v10->f0x424_32, v10->f0x428_64, 3, v3 | (uint32_t)v5, 0, 4);
        }
        if (*(uint64_u *)(v6 - 56) != 0) {
            v11 = (struct s_1419daa20_32 *)a1->f0x10a0_64;
            sub_1419dabf0(v11->f0x424_32, v11->f0x428_64, 4, v3 | (uint32_t)v5, 0, 4);
        }
        if (*(uint64_u *)(v6 - 16) != 0) {
            v12 = (struct s_1419daa20_32 *)a1->f0x10a0_64;
            sub_1419dabf0(v12->f0x424_32, v12->f0x428_64, 5, v3 | (uint32_t)v5, 0, 4);
        }
    continue_b13:
        v5 = v5 + 1;
        v4 = v4 + 336;
    } while (v5 < *(uint16_u *)v2);
    return;
}
