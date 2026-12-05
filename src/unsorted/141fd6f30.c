#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd6f30.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140078fe0.h"
#include "unsorted/140fbcfe0.h"
#include "unsorted/1415b43c0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144eb14c0.h"

int32_t sub_141fd6f30(uint32_t a1, void *a2, struct s_140fbd490_1 *a3)
{
    struct s_141fd6f30_32 *v1;
    uint32_t v2, v7, v8, v11;
    uint64_t v3, v4, v5, v6;
    struct s_141fd6f30_33 *v9;
    struct s_140fbd490_0 *v10;

    v1 = (struct s_141fd6f30_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint32_t)sub_144db6280(v1->f0x8_64);
    v3 = *(uint64_u *)&g_14ab7ef38;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v4;
    v5 = ((uint32_t)v4 & 0x7fffffff) % v2;
    v6 = 0;
    v7 = v2;
    do {
        v8 = (uint32_t)(v6 + v5) % v2;
        v9 = (struct s_141fd6f30_33 *)sub_144db6390((void *)v1 + 64, v8);
        if (((v9 == a2) | (v9 == NULL)) != 0) goto continue_b3;
        v10 = (struct s_140fbd490_0 *)sub_144dd30d0(v9->f0x9c_32);
        if (v10 == NULL) goto continue_b3;
        v11 = (uint32_t)sub_140fbd490(v10, a3) - 75;
        if (v11 <= 4) {
            return *(uint32_u *)(g_1466e58e8 + ((uint64_t)v11 << 2));
        }
    continue_b3:
        v6 = (uint32_t)v6 + 1;
        v7 = v7 - 1;
    } while (v7 != 0);
    return 0;
}
