#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420411a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ff240.h"
#include "unsorted/14038f2e0.h"
#include "unsorted/140558120.h"
#include "unsorted/140a087c0.h"
#include "unsorted/1424b7950.h"
#include "unsorted/144de6230.h"

int32_t sub_1420411a0(struct s_1420411a0_0 *a1)
{
    uint32_t v1, v4;
    struct s_1420411a0_32 *v2;
    struct s_1420411a0_33 *v3;
    struct s_1420411a0_34 *v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1420411a0_32 *)sub_140558120(v1, 0);
    v3 = (struct s_1420411a0_33 *)sub_140558120(v1, 1);
    if (v2 == NULL || (void *)v2 == v3 || v3 == NULL || (v2->f0xc0_32 & 4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1424b8c70(v1, 1)   != 0) {
        v4 = 1;
    } else {
        v5 = (struct s_1420411a0_34 *)sub_140a09cc0(v3->f0x138_64, v3->f0x140_16);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = sub_144de6230(v5->f0x9c_32) == (uint64_t)a1;
        }
    }
    return v4;
}
