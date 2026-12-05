#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142da1840.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1419035d0.h"
#include "unsorted/142da16d0.h"
#include "unsorted/142da1920.h"
#include "unsorted/1458bdd00.h"

void class_146377920::vf2()
{
    sub_142da1860(((struct s_140004ce0_1 *)(*(uint64_u *)&g_14a9e9050)), ((struct s_140001440_32 *)(this->f0x8_64 & 0xfffffffffffffff0))); return;
}

void sub_142da1860(struct s_142da1860_0 *a1, struct s_142da18f0_1 *a2)
{
    int32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3;
    struct s_142da1860_32 *v4;
    int64_t v8;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142da1860_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    do {
        sub_142da18f0(a1, a2, v4->f0x18_32);
        v4 = (struct s_142da1860_32 *)v4->f0x20_64;
        if (v4 != NULL) continue;
        v5 = a1->f0x8_32;
        v6 = v3 + 1;
        if (v6 >= v5) continue;
        v7 = (void *)a1->f0x0_64;
        v8 = (int64_t)v6 + 1;
        for (;;) {
            v4 = ((struct s_142da1860_32 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3) - 8)));
            if (v4 != NULL) break;
            if (v8 < v5) {
                v8 = v8 + 1;
            } else {
                break;
            }
        }
        v3 = v8 - 1;
    } while (v4 != NULL);
    return;
}

void sub_142da18f0(struct s_1458bdd00_0 *a1, struct s_142da18f0_1 *a2, uint32_t a3)
{
    struct s_142da18f0_32 *v1;

    v1 = (struct s_142da18f0_32 *)sub_1458bdd00(a1, a3);
    if (v1 == NULL) {
        return;
    }
    sub_142da1920(v1->f0x10_32, a2->f0x9c_32); return;
}
