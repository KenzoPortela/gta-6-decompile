#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451a1160.h"
#include "unsorted/1400c0ec0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/144f57960.h"
#include "unsorted/1451a1280.h"

int8_t sub_1451a1160(struct s_1451a1160_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_1400c0ec0_0 *v2;
    struct s_1451a1160_34 *v3;
    uint32_t v4;
    void *v5, *v6, *v7;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;

    if (*(uint8_t *)(a1->f0x188_64 + 193) == 0) {
        return 0;
    }
    sub_1451a1280(*(uint64_u *)(a1->f0x20_64 + 224), &local_24, a2);
    v1 = local_24;
    if ((v1 & 0x40) == 0) {
        return 0;
    }
    if ((v1 & 2) != 0) {
        v2 = (struct s_1400c0ec0_0 *)sub_144f57960(a1, a2);
        if (v2 != NULL) {
            local_20 = 0;
            local_28 = 0xffffffff;
            sub_1400c0ec0(v2, a1, &local_20, &local_28);
            v3 = (struct s_1451a1160_34 *)local_20;
            if (v3 != NULL) {
                v4 = *(uint32_u *)(*(uint64_u *)(v3->f0x118_64 + 48) + ((uint64_t)local_28 << 2));
                if (v4 <= 255 && (int32_t)v3->f0x134_32 > (int32_t)v4) {
                    v5 = *(ptr_u *)(v3->f0x138_64 + ((uint64_t)v4 << 3));
                    if (v5 != NULL && (*(uint8_t *)(v5 + 124) & 4) == 0 && (*(uint8_t *)(v5 + 44) & 8) != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    if (a2 <= 255 && (int32_t)a1->f0x134_32 > (int32_t)a2) {
        v6 = (void *)a1->f0x138_64;
        v7 = *(ptr_u *)(v6 + ((uint64_t)a2 << 3));
        if (v7 != NULL && (*(uint8_t *)(v7 + 124) & 4) == 0) {
            if ((*(uint8_t *)(v7 + 44) & 8) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
