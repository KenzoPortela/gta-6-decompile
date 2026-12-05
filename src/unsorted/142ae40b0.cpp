#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae40b0.h"
#include "unsorted/14011f640.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/144d9a260.h"

void sub_142ae40b0(uint64_t a1, struct s_142ae40c0_0 *a2)
{
    sub_142ae40c0(a2); return;
}

void sub_142ae40c0(struct s_142ae40c0_0 *a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            if (v4 != NULL) {
                ((struct class_1463245e0 *)((struct class_1463245e0 *)((uint64_t)v4 + 16)))->dtor();
                sub_144d9c130(((uint64_t)(v4)));
            }
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    a1->f0x8_16 = 0;
    if (a1->f0xa_16 != 0) {
        v5 = a1->f0x0_64;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}
