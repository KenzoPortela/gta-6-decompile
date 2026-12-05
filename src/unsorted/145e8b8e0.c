#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e8b8e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1401dda30.h"
#include "unsorted/14053e8f0.h"
#include "unsorted/140d35050.h"
#include "unsorted/14193a2e0.h"
#include "unsorted/144dd09f0.h"
#include "unsorted/144dd0a10.h"
#include "unsorted/144f809d0.h"
#include "unsorted/145109ec0.h"

uint64_t sub_145e8b8e0(struct s_145e8b8e0_0 *a1, uint8_t a2)
{
    struct s_145e8b8e0_32 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;
    uint8_t v6;
    struct s_145e8b8e0_33 *v7;
    struct s_14193a2e0_0 *v8;
    uint8_t local_28[16];

    v1 = (struct s_145e8b8e0_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_145e8b8e0_32 *)sub_140d35050(local_28);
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
    v7 = (struct s_145e8b8e0_33 *)sub_144f80af0(v3);
    v1 = (struct s_145e8b8e0_32 *)sub_144dd0a10(v3);
    if (v1 != NULL) {
        v8 = (void *)v1 + 208;
    } else {
        if (v7 == NULL) {
            return (uint64_t)v1;
        }
        v7->f0x7e8_8 = v7->f0x7e8_8 | 0x20;
        v8 = (void *)v7 + 1952;
    }
    return sub_14193a2e0(v8, a2, 0);
}
