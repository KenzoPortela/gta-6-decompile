#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14144f840.h"
#include "unsorted/140004b40.h"
#include "unsorted/140100770.h"
#include "unsorted/1401035c0.h"
#include "unsorted/1404dcf60.h"
#include "unsorted/14129ceb0.h"
#include "unsorted/14144f960.h"
#include "unsorted/144d9dab0.h"

void sub_14144f840(struct s_14144f840_0 *a1)
{
    struct s_14144f8a0_0 *v1;
    struct s_14144f8a0_0 *v2;

    v1 = (struct s_14144f8a0_0 *)a1->f0x18_64;
    if (v1 != NULL) {
        sub_14144f8a0(v1, v1, a1->f0x20_64);
    }
    v2 = (struct s_14144f8a0_0 *)a1->f0x20_64;
    if (v2 != NULL) {
        sub_14144f8a0(v2, v1, v2);
        sub_14144f960(*(uint64_u *)&g_14a922bd8, a1->f0x20_64);
        a1->f0x20_64 = 0;
    }
    return;
}

void sub_14144f8a0(struct s_14144f8a0_0 *a1, void *a2, void *a3)
{
    void *v1, *v4, *v8;
    uint32_t v2;
    uint64_t v3, v6, v7;
    int32_t v5;

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    v2 = a1->f0xe4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)((void *)a1 + v3 + 232);
            VCALL(v4, 5)(v4, a1->f0x130_64, a3, a2);
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
    }
    v5 = a1->f0x1c_32;
    if (v5 < 1) {
        sub_14129cf90(a1);
        sub_144d9dab0(v1); return;
    }
    v6 = 0;
    do {
        v7 = a1->f0x20_64 + v6;
        v8 = *(ptr_u *)v7;
        if (((v8 != NULL) & *(uint8_t *)(v7 + 8)) == 1) {
            VCALL(v8, 5)(v8, a1->f0x130_64, a3, a2);
        }
        v6 = v6 + 16;
    } while ((uint64_t)((int64_t)v5 << 4) != v6);
    sub_14129cf90(a1);
    sub_144d9dab0(v1); return;
}
