#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa6b90.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/140104a00.h"
#include "unsorted/140958e70.h"
#include "unsorted/140d35050.h"
#include "unsorted/144a9bd80.h"
#include "unsorted/14515d910.h"
#include "unsorted/1452eb880.h"

int8_t sub_144aa6b90(struct s_144aa6b90_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_144aa6b90_32 *v3;
    struct s_1452eb880_0 *v4;
    struct s_144aa6b90_33 *v5;
    uint128_t v6;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144aa6b90_32 *)sub_140d35050(local_20);
    if (v3 == NULL || v3->f0xfa_8 > 8) {
        return 0;
    }
    v4 = (struct s_1452eb880_0 *)sub_14515d910(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_144aa6b90_33 *)sub_1452eb880(v4, *(uint32_u *)(g_1466cea50 + ((uint64_t)a2 << 2)));
    if (v5 == NULL) {
        return 0;
    }
    ((void (*)(FD_ANYARGS))sub_140959860)(v5->f0x12e8_64,   &v6);
    if (a3 != 0) {
        return as_f32((uint32_t)v6) == 0.0f;
    }
    if (1000.0f > as_f32((uint32_t)v6)) {
        return 1;
    }
    return 0;
}
