#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a9fb80.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/140830720.h"
#include "unsorted/140d35050.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1451a56d0.h"
#include "unsorted/1453e5ef0.h"

uint128_t sub_144a9fb80(struct s_144a9fb80_0 *a1, uint128_t a2)
{
    uint128_t xmm0;
    uint64_t v1, v2;
    struct s_144a9fb80_32 *v3;
    struct s_144a9fb80_33 *v4;
    struct s_144a9fb80_34 *v5;
    void *v6;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return xmm0;
    }
    v3 = (struct s_144a9fb80_32 *)((uint64_t (*)(FD_ANYARGS))sub_140d35050)(local_28,   &xmm0);
    if (v3 == NULL || (uint8_t)(v3->f0xfa_8 - 12) > 2) {
        return xmm0;
    }
    v4 = (struct s_144a9fb80_33 *)sub_1408309c0(v3);
    if (v4 != NULL) {
        v5 = (struct s_144a9fb80_34 *)sub_144fe39f0(v4->f0x9c_32);
        if (v5 != NULL) {
            v6 = (void *)sub_1451a56d0(v5->f0x78_64);
            if (v6 != NULL) {
                return sub_1453e5ef0(v6, a2);
            }
        }
    }
    return xmm0;
}
