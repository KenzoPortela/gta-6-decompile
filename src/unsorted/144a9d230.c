#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a9d230.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007b80.h"
#include "unsorted/140d35050.h"
#include "unsorted/1414a1cd0.h"

void sub_144a9d230(struct s_144a9d230_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_1414a1cd0_0 *v3;
    struct s_144a9d230_32 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1414a1cd0_0 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            v4 = (struct s_144a9d230_32 *)sub_1414a1cd0(v3);
            if (v4 != NULL) {
                v4->f0x10_32 = (v4->f0x10_32 & 0xf7ffffff) | ((uint32_t)(a2 ^ 1) << 27);
            }
        }
    }
    return;
}
