#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141518260.h"
#include "unsorted/140057970.h"

void *sub_141518260(struct s_141518260_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_141518260_32 *v2, *v6;
    uint64_t v3, v4, v5, v7, v10;
    void *v8, *v11;
    uint32_t v9, v12;

    v1 = a1->f0x28_16;
    if (a1->f0x18_8 == 0) {
        if (v1 == 0) {
            return NULL;
        }
        v2 = (struct s_141518260_32 *)a1->f0x20_64;
        v3 = 0;
        while (*(uint32_u *)((void *)v2 + v3) != a2) {
            v3 = v3 + 16;
            if ((uint32_t)v1 << 4 == v3) {
                return NULL;
            }
        }
        v4 = v1;
    } else {
        if (v1 == 0) {
            return NULL;
        }
        v2 = (struct s_141518260_32 *)a1->f0x20_64;
        v5 = v1;
        v6 = v2;
        do {
            v7 = v5 >> 1;
            v8 = (void *)v6 + (v7 << 4);
            v9 = *(uint32_u *)v8;
            v5 = v9 >= a2 ? v7 : ~v7 + v5;
            v6 = (struct s_141518260_32 *)(v9 < a2 ? (uint64_t)v8 + 16 : (uint64_t)v6);
        } while ((int64_t)v5 > 0);
        if ((uint64_t)v6 == ((uint32_t)v1 << 4) + (uint64_t)v2 || v6->f0x0_32 != a2) {
            return NULL;
        }
        v4 = v1;
    }
    do {
        v10 = v4 >> 1;
        v11 = (void *)v2 + (v10 << 4);
        v12 = *(uint32_u *)v11;
        v4 = v12 >= a2 ? v10 : ~v10 + v4;
        v2 = (struct s_141518260_32 *)(v12 < a2 ? (uint64_t)v11 + 16 : (uint64_t)v2);
    } while ((int64_t)v4 > 0);
    return (void *)v2->f0x8_64;
}
