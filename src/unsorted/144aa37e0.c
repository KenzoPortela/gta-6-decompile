#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa37e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140d35050.h"
#include "unsorted/144dd09f0.h"
#include "unsorted/144dd0a10.h"
#include "unsorted/144f809d0.h"
#include "unsorted/145109ec0.h"

uint64_t sub_144aa37e0(struct s_144aa37e0_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_144aa37e0_32 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;
    uint8_t v6;
    uint8_t local_30[16];

    v1 = (struct s_144aa37e0_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144aa37e0_32 *)sub_140d35050(local_30);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = v1->f0x9c_32;
    v4 = sub_144dd09f0(v3);
    v5 = sub_14510e7b0(v3);
    v6 = (uint8_t)v5 | (uint8_t)v4;
    if (v6 != 1) {
        return (v5 & 0xffffffffffffff00) | v6;
    }
    v1 = (struct s_144aa37e0_32 *)sub_144dd0a10(v3);
    if (v1 == NULL) {
        v1 = (struct s_144aa37e0_32 *)sub_144f80af0(v3);
        if (v1 != NULL) {
            *(uint8_t *)((void *)v1 + 2024) = (a3 << 5) | (a2 << 2) | (*(uint8_t *)((void *)v1 + 2024) & 0xdb);
        }
    } else {
        *(uint8_t *)((void *)v1 + 280) = (a3 << 5) | (a2 << 2) | (*(uint8_t *)((void *)v1 + 280) & 0xdb);
    }
    return (uint64_t)v1;
}
