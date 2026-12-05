#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419177c0.h"
#include "unsorted/14011f640.h"
#include "unsorted/1402eaeb0.h"
#include "unsorted/144d9a260.h"

void sub_1419177c0(uint32_t a1, uint64_t a2, void *a3, uint64_t a4)
{
    void *v1, *v8;
    uint32_t v2;
    uint64_t v3, v4, v6, v7;
    struct s_1419177c0_32 *v5;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[12];

    local_60 = (uint64_t)a3;
    local_58 = a2;
    if (a1 == 0) {
        v1 = NULL;
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        v4 = 0;
        v1 = NULL;
        do {
            v5 = *(ptr_u *)(local_58 + v3);
            if (v5 == NULL) goto continue_b10;
            v6 = v5->f0x58_64;
            if (v6 == 0) goto continue_b10;
            v7 = v2;
            if (v2 != (uint32_t)v4) {
                v8 = v1;
            } else {
                v4 = (v2 < 2 ? 1 : v2 >> 1) + v2;
                v8 = (void *)sub_144d9c140(8, v4 << 3);
                if (v2 != 0) {
                    memcpy(v8, v1, v7 << 3);
                }
                if (v1 == NULL) {
                    a4 = __clobbered_r9;
                } else {
                    sub_144d9c130(v1);
                    a4 = __clobbered_r9;
                }
            }
            *(uint64_u *)(v8 + (v7 << 3)) = v6;
            v2 = v2 + 1;
            v1 = v8;
        continue_b10:
            v3 = v3 + 8;
        } while ((uint64_t)a1 << 3 != v3);
    }
    *(ptr_u *)local_50 = v1;
    *(uint32_u *)&local_50[8] = v2;
    sub_1402eaeb0(local_60, local_50, 3, (a4 & 0xffffffffffffff00) | 4, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
