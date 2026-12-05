#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ecfc20.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140008d40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void sub_143ecfc20(uint64_t a1, struct s_143ecfc20_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v9, *v12;
    uint32_t v2, v10;
    uint64_t v4, v6, v11, v13;
    struct s_1403c9020_0 *v8;
    uint64_t local_48;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        local_48 = (uint64_t)a2;
        v3 = v1;
        do {
            v4 = 0;
            do {
                v5 = v3 + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b13;
                *(uint8_t *)v5 = 128;
                v6 = (uint64_t)v3 + 16 + (v4 << 6);
                v7 = (void *)(v6 + 56);
                v8 = *(ptr_u *)v7;
                v9 = (void *)(v6 + 52);
                v10 = *(uint32_u *)v9;
                if (v10 != 0) {
                    v11 = (uint64_t)v10 << 5;
                    do {
                        sub_1403c9020((void *)v8 + 16);
                        sub_1403c9020(v8);
                        v8 = (void *)v8 + 32;
                        v11 = v11 - 32;
                    } while (v11 != 0);
                    v8 = *(ptr_u *)v7;
                }
                *(uint32_u *)v9 = 0;
                if (v8 != NULL) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(v6 + 48) = 0;
                *(uint64_u *)v7 = 0;
                *(uint32_u *)(v6 + 36) = 0;
                v12 = (void *)(v6 + 40);
                v13 = *(uint64_u *)v12;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                *(uint32_u *)(v6 + 32) = 0;
                *(uint64_u *)v12 = 0;
                sub_1403c9020(v6 + 16);
            continue_b13:
                v4 = v4 + 1;
            } while (v4 != 16);
            v3 = v3 + 1040;
        } while ((uint64_t)v3 != (uint64_t)v2 * 1040 + (uint64_t)v1);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
