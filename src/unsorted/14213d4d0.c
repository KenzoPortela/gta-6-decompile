#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213d4d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1401a2420.h"
#include "unsorted/14020a340.h"
#include "unsorted/140d35050.h"
#include "unsorted/144db5e10.h"

int32_t sub_14213d4d0(struct s_14213d4d0_0 *a1, struct s_14213d4d0_1 *a2)
{
    uint64_t v1, v2, v5, v8, v9;
    struct s_14213d4d0_32 *v3;
    uint32_t v4, v6, v7;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_14213d4d0_32 *)sub_140d35050(local_38);
    if (a2 == NULL || v3 == NULL) {
        return 0;
    }
    v4 = a2->f0x8_32;
    if (v4 != 0) {
        v5 = sub_144db6340(v3->f0x9c_32);
        v6 = a2->f0x10_32;
        v7 = 0;
        v8 = (uint64_t)v4 - 1;
        for (;;) {
            v9 = sub_1401a2a90(v5 + 1664, *(uint32_u *)((void *)a2 + v7 + 40));
            if ((uint8_t)v9 != 0) {
                return v9;
            }
            if (v8 == 0) {
                return v9;
            }
            v7 = v7 + v6;
            v8 = v8 - 1;
        }
    }
    return 0;
}
