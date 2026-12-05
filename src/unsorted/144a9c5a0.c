#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a9c5a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401fef90.h"
#include "unsorted/140350170.h"
#include "unsorted/140b268c0.h"
#include "unsorted/1451cabb0.h"

void sub_144a9c5a0(struct s_144a9c5a0_0 *a1, void *a2, void *a3, uint8_t a4, uint8_t a5)
{
    struct s_144a9c5a0_32 *v1;
    void *v2;
    uint128_t v3;
    uint8_t v4;
    uint64_t v5;
    uint8_t local_58[16];
    uint128_t local_48;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144a9c5a0_32 *)sub_1451cada0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_140b26a60(v1->f0x1420_64, v1->f0x14c0_32);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint128_u *)a2;
    v4 = a5;
    if (v3 == 0) {
        v5 = 0;
    } else {
        *(uint64_u *)local_58 = v3;
        *(uint64_u *)&local_58[8] = (uint64_t)(v3 >> 64);
        if ((uint64_t)v3 == 0) {
            v5 = 0;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_140350170)(local_58,   &v5);
        }
    }
    local_48 = *(uint128_t *)a3;
    VCALL(v2, 24)(v2, a1, &local_48, v5, 0, a4, 1, v4);
    return;
}
