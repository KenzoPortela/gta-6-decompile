#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14333a630.h"
#include "unsorted/142eb5c70.h"

void *sub_14333a630(uint32_t a1, struct s_14333a630_1 *a2, uint32_t a3)
{
    struct s_14333a630_1 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;

    if (a1 == 0) {
        return NULL;
    }
    v1 = a2;
    do {
        v2 = v1->f0x14_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x18_64;
            v4 = 0;
            do {
                if (*(uint32_u *)(v3 + v4) == a3) {
                    return (void *)v1;
                }
                v4 = v4 + 32;
            } while ((uint64_t)v2 << 5 != v4);
        }
        v5 = sub_14333a6a0(v1, a3);
        if (v5 != 0) {
            return (void *)v5;
        }
        v1 = (void *)v1 + 48;
    } while ((uint64_t)v1 != (uint64_t)a1 * 48 + (uint64_t)a2);
    return NULL;
}

uint64_t sub_14333a6a0(struct s_14333a6a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = 0;
        do {
            if (*(uint32_u *)(v2 + v3) == a2) {
                return (uint64_t)a1;
            }
            v3 = v3 + 32;
        } while ((uint64_t)v1 << 5 != v3);
    }
    v4 = a1->f0x24_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x28_64;
        v6 = 0;
        do {
            a1 = (struct s_14333a6a0_0 *)sub_14333a6a0(*(uint64_u *)(v5 + v6), a2);
            if (a1 != NULL) {
                return (uint64_t)a1;
            }
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    }
    a1 = NULL;
    return (uint64_t)a1;
}
