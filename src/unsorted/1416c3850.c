#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416c3850.h"
#include "unsorted/140014c60.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/141077b30.h"
#include "unsorted/1416c3920.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_1416c3850(struct s_1416c3850_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v7;
    struct s_1416c3850_32 *v3, *v6;
    uint64_t v5, v8;
    uint64_t local_48;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2 + 24;
    v4 = v2;
    do {
        v5 = 0;
        v6 = v3;
        do {
            v7 = v4 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b4;
            *(uint8_t *)v7 = 128;
            sub_1416c3920((void *)v6 + 16);
            v8 = v6->f0x18_64;
            sub_144fc9930(&local_48, 0);
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            sub_144fd9d80(local_48);
            v6->f0x18_64 = 0;
            class_1461ac380__dtor((struct class_1461ac380 *)v6);
        continue_b4:
            v5 = v5 + 1;
            v6 = (void *)v6 + 48;
        } while (v5 != 16);
        v4 = v4 + 784;
        v3 = (void *)v3 + 784;
    } while ((uint64_t)v4 != (uint64_t)v1 * 784 + (uint64_t)v2);
    a1->f0x4_32 = 0;
    return;
}
