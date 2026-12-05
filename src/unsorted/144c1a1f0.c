#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c1a1f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14133bbd0.h"
#include "unsorted/144e98ba0.h"

void sub_144c1a1f0(struct s_144c1a1f0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144c1a1f0_32 *v3;
    struct s_144c1a1f0_33 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144c1a1f0_32 *)sub_14133bbd0(local_18);
        if (v3 != NULL) {
            v4 = (struct s_144c1a1f0_33 *)sub_144e98ba0(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0xe8_8 = (v4->f0xe8_8 & 0xf7) | (a2 << 3);
            }
        }
    }
    return;
}
