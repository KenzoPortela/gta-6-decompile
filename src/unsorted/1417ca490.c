#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417ca490.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002ca80.h"
#include "unsorted/1453c6260.h"

uint64_t sub_1417ca490(struct s_1417ca490_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1417ca490_32 *v1;
    uint16_t v2;
    uint64_t v3, v4;
    void *v5;

    v1 = (struct s_1417ca490_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1417ca490_32 *)v1->f0x20_64;
    if (*(uint64_u *)((void *)v1 + 136) != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1417ca490_32 *)sub_1453c6260(v1, a2, a3, 0);
    v2 = a1->f0x36_16;
    if (v2 != 0) {
        v1 = (struct s_1417ca490_32 *)a1->f0x28_64;
        v3 = (uint64_t)((uint32_t)v2 << 4) * 5;
        v4 = 0;
        do {
            v5 = (void *)v1 + v4;
            *(uint64_u *)(v5 + 56) = a2;
            *(uint64_u *)(v5 + 64) = a3;
            v4 = v4 + 80;
        } while (v3 != v4);
    }
    return (uint64_t)v1;
}
