#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14282d800.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1407a6400.h"
#include "unsorted/141d05500.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1456d8b30.h"

int32_t sub_14282d800(struct s_14282d800_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    uint8_t v1;
    uint16_t v2;
    void *v3, *v5, *v9;
    uint64_t v4, v7, v10;
    int64_t v6;
    struct s_1456d8b30_0 *v8;
    uint32_t v11, v12;

    sub_140004b40(&g_1478afb28);
    if (a2 == 0) {
        v1 = 0;
        sub_144d9dab0(&g_1478afb28);
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & v1);
    }
    v2 = *(uint16_u *)&g_149e44da0;
    if (v2 == 0) {
        v1 = 0;
        sub_144d9dab0(&g_1478afb28);
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & v1);
    }
    v3 = *(ptr_u *)&g_149e44d98;
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v4 = v4 >> 1;
        v7 = v4 * 304;
        if (*(uint32_u *)(v5 + v7) < a2) {
            v4 = ~v4 + v6;
            v5 = v5 + 304 + v7;
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v2 * 304) {
        v1 = 0;
        sub_144d9dab0(&g_1478afb28);
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & v1);
    }
    if (a1 == NULL || *(uint32_u *)v5 != a2) {
        v1 = 0;
        sub_144d9dab0(&g_1478afb28);
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & v1);
    }
    v8 = (struct s_1456d8b30_0 *)VCALL(a1, 45)(a1, 0, v4);
    if (v8 == NULL) {
        v1 = 0;
        sub_144d9dab0(&g_1478afb28);
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & v1);
    }
    v9 = v5 + 16;
    sub_141d05e80(v9, a1);
    v10 = (uint64_t)(a1->f0x30_8 != 3) << 2;
    v11 = *(uint32_u *)(v9 + v10 + 112);
    if (v11 != -1) {
        rbp = (uint32_t)sub_1456d8b30(v8, v11);
    } else {
        v12 = (uint32_t)sub_1407a7d90(a1);
        *(uint32_u *)(v9 + (v10 + 112)) = v12;
        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v12 != -1);
    }
    v1 = 1;
    sub_144d9dab0(&g_1478afb28);
    return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & v1);
}
