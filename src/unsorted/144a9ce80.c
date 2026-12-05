#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a9ce80.h"
#include "unsorted/140007b80.h"
#include "unsorted/140007de0.h"
#include "unsorted/140291880.h"
#include "unsorted/140d35050.h"
#include "unsorted/144fe39f0.h"

void sub_144a9ce80(struct s_144a9ce80_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144a9ce80_32 *v3;
    struct s_144a9ce80_33 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9ce80_32 *)sub_140d35050(local_18);
    if (v3 != NULL && (v3->f0xe8_32 & 0x380000) == 0x180000) {
        v4 = (struct s_144a9ce80_33 *)sub_144fe39f0(v3->f0x9c_32);
        if (v4 != NULL) {
            v4->f0x60_32 = (v4->f0x60_32 & 0xffffffdf) | ((uint32_t)a2 << 5);
        }
    }
    return;
}
