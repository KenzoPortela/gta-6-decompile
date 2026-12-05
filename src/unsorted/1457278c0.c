#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457278c0.h"
#include "unsorted/14006a130.h"
#include "unsorted/144da10f0.h"

uint64_t sub_1457278c0(uint32_t a1)
{
    struct s_1457278c0_32 *v1;
    struct s_1457278c0_34 *v2;
    uint32_t v3;

    v1 = (struct s_1457278c0_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = *(ptr_u *)(v1->f0x658_64 + 40);
        if (v2 != NULL) {
            v3 = ((int32_t)(v2->f0xd0_32 << 21) >> 21) - 451;
            return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((v3 & 0xfffffffd) == 0);
        }
    }
    return 0;
}
