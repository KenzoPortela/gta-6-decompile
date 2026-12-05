#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14326da50.h"
#include "unsorted/140031d50.h"
#include "unsorted/140037b90.h"
#include "unsorted/144d9ed40.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/1452ec9d0.h"
#include "unsorted/1452eccf0.h"
#include "unsorted/145abfd10.h"

void sub_14326da50(struct s_14326da50_0 *a1, struct s_14326da50_1 *a2)
{
    uint64_t v1, v2, v4, v7;
    uint32_t v3, v5, v6;
    void *v8, *v9;
    uint8_t local_21;

    if (a1->f0xbc_32 >= a1->f0x108_32) {
        return;
    }
    if (sub_144e91330(a2) != 0) {
        sub_144d9ed40(a2->f0x5c_32);
        v1 = sub_1452ecf70(a2);
        v2 = sub_144e91330(a2);
        v3 = (uint32_t)sub_1452ec9d0(a1->f0xf0_32, v2 + 32);
        local_21 = 0;
        v4 = sub_140037b90(a2, &local_21);
        v5 = a1->f0xbc_32;
        v6 = ((v3 > (uint32_t)v1 ? v3 : (uint32_t)v1) & 7) + ((uint64_t)local_21 << 3);
        if (v5 == a1->f0xb8_32) {
            sub_145abfe50((void *)a1 + 184, (v5 > 1 ? v5 >> 1 : 1) + v5);
            v7 = a1->f0xbc_32;
        } else {
            v7 = v5;
        }
        v8 = (void *)a1->f0xc0_64;
        a1->f0xbc_32 = v7 + 1;
        v9 = v8 + (uint64_t)(uint32_t)v7 * 24;
        *(ptr_u *)v9 = a2;
        *(uint64_u *)(v9 + 8) = v4;
        *(uint32_u *)(v9 + 16) = v6;
    }
    return;
}
