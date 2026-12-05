#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b65e90.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140c7afa0.h"
#include "unsorted/1410323c0.h"
#include "unsorted/143041730.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e4cd10.h"

void sub_142b65e90(struct s_142b65e90_0 *a1)
{
    struct s_142b65e90_32 *v1;
    struct s_140c7b450_0 *v2;
    struct s_142b65e90_33 *v3;
    void *v4;
    uint8_t local_25;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    if (a1->f0x6b0_64 == 0) {
        return;
    }
    v1 = (struct s_142b65e90_32 *)a1->f0x10_64;
    v2 = (struct s_140c7b450_0 *)a1->f0x3d0_64;
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    if ((uint64_t)v2 != sub_144de6230(v1->f0x9c_32)) {
        return;
    }
    local_1c = 1;
    local_25 = 1;
    if ((uint8_t)sub_1410323c0(&local_1c, v2, v1, &local_25) != 0 && local_1c == 4) {
        local_20 = 0;
        local_24 = 0x3f800000;
        if ((uint8_t)sub_143044a50(v2, v1, 4, &local_20, &local_24, 0, 1) != 0) {
            v3 = (struct s_142b65e90_33 *)a1->f0x6b0_64;
            if (v3 != NULL) {
                v4 = (void *)v3 + (uint64_t)v3->f0x10_32 * 48 + 24;
                sub_144e4df00(v4, 0x899f1c2e, local_20);
                sub_144e4df00(v4, 0x5dd80eae, local_24);
            }
        }
    }
    return;
}
