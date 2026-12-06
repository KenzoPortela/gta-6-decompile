#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14376cad0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/140031d50.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1414b3c90.h"
#include "unsorted/14376c9f0.h"
#include "unsorted/14404d670.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145290580.h"

void sub_14376cad0(struct class_1463e5de0 *a1, void *a2, struct s_14404d670_2 *a3)
{
    void *v1, *v11;
    struct s_14404d670_0 *v2;
    struct s_14376cad0_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;

    v1 = (void *)a1 + 16;
    v2 = (struct s_14404d670_0 *)sub_144e8f430(v1, *(uint32_u *)&g_14999e70c);
    if (v2 != NULL) {
        sub_14404d670(v2, a2, a3); return;
    }
    sub_144e8f430(v1, *(uint32_u *)&g_14999e70c);
    v3 = *(ptr_u *)&g_14999e6f8;
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0xfffffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v2 = v11 + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v2);
            }
            *(ptr_u *)v2 = (void *)&g_14659d9c0;
            *(uint64_u *)((void *)v2 + 8) = 0;
            *(uint16_u *)((void *)v2 + 16) = 0;
            sub_145290d80(sub_144e3bfa0(a1), v2);
            sub_14404d670(v2, a2, a3); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}
