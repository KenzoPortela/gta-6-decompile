#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143af8c90.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140198520.h"
#include "unsorted/142bf7660.h"
#include "unsorted/144ba5180.h"
#include "unsorted/144e24ee0.h"

void sub_143af8c90(uint64_t a1)
{
    void *v1, *v5;
    struct s_143af8c90_32 *v2;
    struct s_143af8c90_33 *v3;
    uint32_t v4;
    uint64_t v6;
    uint16_t v7;
    struct s_143af8c90_34 *v8;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = (struct s_143af8c90_32 *)sub_144e258f0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143af8c90_33 *)v2->f0x170_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x1b4_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v3->f0x1b8_64;
    v6 = 0;
    do {
        v7 = *(uint16_u *)(v5 + v6 + 64);
        if (v7 == 0xffff) goto continue_b7;
        v8 = (struct s_143af8c90_34 *)sub_144baa930(v7);
        if (v8 != NULL && v8->f0x60_64 != 0) {
            sub_142bf85a0(v1); return;
        }
    continue_b7:
        v6 = v6 + 80;
    } while (((uint64_t)v4 << 4) + ((uint64_t)v4 << 6) != v6);
    return;
}
