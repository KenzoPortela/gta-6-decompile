#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa05f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140d35050.h"
#include "unsorted/14388d960.h"

void sub_144aa05f0(struct s_144aa05f0_0 *a1, uint128_t a2, uint128_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    struct s_144aa05f0_32 *v3;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa05f0_32 *)sub_140d35050(local_38);
        if (v3 != NULL) {
            sub_14388d960(v3->f0x9c_32, a2, a3, (uint8_t)((uint32_t)a4 + 1), a5); return;
        }
    }
    return;
}
