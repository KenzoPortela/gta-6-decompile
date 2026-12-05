#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b65f90.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140c7afa0.h"
#include "unsorted/1410323c0.h"
#include "unsorted/143041730.h"
#include "unsorted/144e4cd10.h"

void sub_142b65f90(struct s_142b65f90_0 *a1)
{
    struct s_140c7b450_0 *v1;
    struct s_142b65f90_32 *v2;
    void *v3;
    uint8_t local_1d;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    if (a1->f0x4d0_64 == 0) {
        return;
    }
    v1 = (struct s_140c7b450_0 *)a1->f0x340_64;
    if (v1 == NULL) {
        return;
    }
    local_14 = 1;
    local_1d = 1;
    if ((uint8_t)sub_1410323c0(&local_14, v1, a1->f0x10_64, &local_1d) != 0 && local_14 == 2) {
        local_18 = 0;
        local_1c = 0;
        if ((uint8_t)sub_143044a50(v1, a1->f0x10_64, 2, &local_18, &local_1c, 0, 1) != 0) {
            v2 = (struct s_142b65f90_32 *)a1->f0x4d0_64;
            if (v2 != NULL) {
                v3 = (void *)v2 + (uint64_t)v2->f0x10_32 * 48 + 24;
                sub_144e4df00(v3, 0xefd92251, local_18);
                sub_144e4df00(v3, 0x22549668, local_1c);
            }
        }
    }
    return;
}
