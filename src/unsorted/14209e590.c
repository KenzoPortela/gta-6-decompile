#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14209e590.h"
#include "unsorted/14127e140.h"

uint64_t sub_14209e590(void *a1, struct s_14209e590_1 *a2, uint64_t a3)
{
    struct s_14209e590_1 *v1;
    uint64_t v2, v3, v4, v5, v6;
    void *v7;

    for (;;) {
        v1 = (struct s_14209e590_1 *)a2->f0x0_64;
        if (v1 == NULL) break;
        v2 = v1->f0x8_64;
        if (v2 >= a3) {
            a2->f0x0_64 = v1->f0x0_64;
            if (v2 > a3) {
                sub_14127e770(a1, (void *)v1 + a3, v2 - a3, 0);
            }
            v3 = a3 >> 10;
            v4 = (uint64_t)v1 & 0xffffffffffff0000;
            if (a3 >= 1024) {
                v5 = ((uint32_t)(uint64_t)v1 >> 10) & 0x3f;
                v6 = v5;
                do {
                    *(uint8_t *)(*(uint64_u *)(v4 + 16) + v6) = 0;
                    v6 = v6 + 1;
                } while (v6 < v5 + v3);
            }
            v7 = (void *)(v4 + 8);
            *(uint64_u *)v7 = *(uint64_u *)v7 - v3;
            return (uint64_t)v1;
        }
        a2 = v1;
    }
    return (uint64_t)v1;
}
