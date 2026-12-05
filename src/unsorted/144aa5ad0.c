#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa5ad0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/140d35050.h"
#include "unsorted/143d52930.h"
#include "unsorted/144db7a10.h"

void sub_144aa5ad0(struct s_144aa5ad0_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    struct s_144aa5ad0_32 *v3;
    struct s_143d52950_0 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa5ad0_32 *)sub_140d35050(local_28);
        if (v3 != NULL) {
            v4 = (struct s_143d52950_0 *)sub_144db7a10(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_143d52950(v4, a2); return;
            }
        }
    }
    return;
}
