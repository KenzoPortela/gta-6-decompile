#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f1c730.h"
#include "unsorted/140007b80.h"
#include "unsorted/1445c4280.h"

uint64_t sub_145f1c730(struct s_145f1c730_0 *a1, void *a2)
{
    uint64_t v1, v2, v5, v6, v7;
    void *v3, *v4;

    if (a1 == NULL) {
        return 0xffffffffffffffff;
    }
    v1 = a1->f0x8_64;
    v2 = v1 & (uint64_t)a2;
    v3 = (void *)a1 + v2 * 24;
    v4 = v3 + 16;
    if (*(uint64_u *)v4 == -2) {
        return 0xffffffffffffffff;
    }
    v5 = *(uint64_u *)(v3 + 24);
    if ((v1 & v5) != v2) {
        return 0xffffffffffffffff;
    }
    if (v5 == (uint64_t)a2) {
        return v2;
    }
    do {
        v6 = *(uint64_u *)v4;
        if (v6 == -1) {
            return 0xffffffffffffffff;
        }
        v4 = (void *)a1 + 16 + v6 * 24;
        v7 = *(uint64_u *)(v4 + 8);
    } while (((v7 ^ (uint64_t)a2) | ((v1 & v7) ^ v2)) != 0);
    return v6;
}
