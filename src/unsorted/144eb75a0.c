#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eb75a0.h"
#include "unsorted/140055660.h"
#include "unsorted/14006aa70.h"
#include "unsorted/14006abe0.h"
#include "unsorted/145162130.h"

void sub_144eb75a0(uint32_t a1)
{
    struct s_144eb75a0_32 *v1;
    uint32_t v2, v6;
    void *v3, *v7;
    uint64_t v4, v8;
    struct s_144eb75a0_33 *v5;

    v1 = (struct s_144eb75a0_32 *)sub_145162130(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x2c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x30_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + v4);
            if ((int8_t)v5->f0xf9_8 >= 0) {
                sub_14006aa70(v5);
            }
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
    v6 = v1->f0x3c_32;
    if (v6 != 0) {
        v7 = (void *)v1->f0x40_64;
        v8 = 0;
        for (;;) {
            sub_14006abe0(*(uint64_u *)(v7 + v8));
            v8 = v8 + 8;
            if ((uint64_t)v6 << 3 == v8) break;
        }
    }
    return;
}
