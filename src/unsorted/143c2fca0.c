#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c2fca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007b80.h"
#include "unsorted/1407ba630.h"
#include "unsorted/1452f71a0.h"

int32_t sub_143c2fca0(struct s_143c2fca0_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3, v6;
    struct s_143c2fca0_32 *v4;
    struct s_143c2fca0_33 *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_143c2fca0_32 *)sub_1407ba630(local_18);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_143c2fca0_33 *)sub_1452f71a0(v4->f0x9c_32);
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v6 = v5->f0x10_32;
                v3 = ((v6 >> 3) & 0x60) | (uint32_t)((((v6 >> 4) & 0x84) | (v6 & 3)) + ((uint64_t)(v6 & 0xc) << 1));
            }
        }
    }
    return v3;
}
