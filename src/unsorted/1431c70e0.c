#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c70e0.h"
#include "unsorted/140005d90.h"
#include "unsorted/140057650.h"
#include "unsorted/141956c40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458bb960.h"

void sub_1431c70e0(struct s_1431c70e0_0 *a1, uint32_t a2)
{
    struct s_1431c70e0_0 *v1;
    uint16_t v2, v6;
    void *v3, *v5;
    uint64_t v4;

    v1 = a1;
    do {
        v2 = v1->f0x1a_16;
        if (v2 == 0) goto continue_b8;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = v3 + v4;
            v6 = *(uint16_u *)(v5 + 26);
            if (v6 != 0) {
                sub_1431c7170(*(uint64_u *)(v5 + 16), v6);
            }
            v4 = v4 + 32;
        } while ((uint32_t)v2 << 5 != v4);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    continue_b8:
        v1 = (void *)v1 + 32;
    } while ((uint64_t)v1 != ((uint64_t)a2 << 5) + (uint64_t)a1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}

void sub_1431c7170(void *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v7;
    void *v2;

    v1 = 0;
    do {
        v2 = a1 + v1;
        if (*(uint16_u *)(v2 + 122) != 0) {
            v3 = *(uint64_u *)(v2 + 112);
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        if (*(uint16_u *)(v2 + 98) != 0) {
            v4 = *(uint64_u *)(v2 + 88);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        if (*(uint16_u *)(v2 + 74) != 0) {
            v5 = *(uint64_u *)(v2 + 64);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        if (*(uint16_u *)(v2 + 50) != 0) {
            v6 = *(uint64_u *)(v2 + 40);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        if (*(uint16_u *)(v2 + 26) == 0) goto continue_b16;
        v7 = *(uint64_u *)(v2 + 16);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    continue_b16:
        v1 = v1 + 128;
    } while ((uint64_t)a2 << 7 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}

struct class_14659e650 *sub_1431c7220(void)
{
    return *(ptr_u *)&g_146ac50e8;
}

void sub_1431c7230(uint64_t a1, struct s_1458bb960_0 *a2)
{
    sub_1458bb960(a2); return;
}

struct class_14659e650 *sub_1431c7240(void)
{
    return *(ptr_u *)&g_146ac4fd0;
}

void sub_1431c7250(uint64_t a1, struct s_1431c7250_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    sub_1431c70e0(a2->f0x8_64, v1); return;
}
