#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142424670.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140030e90.h"
#include "unsorted/14428ba90.h"
#include "unsorted/144daa1f0.h"

void sub_142424670(void *a1, void *a2)
{
    struct s_142424670_32 *v1;
    int32_t v2;
    void *v3, *v5, *v9;
    uint64_t v4;
    struct s_142424670_33 *v6;
    struct s_142424670_34 *v7;
    uint32_t v8;
    uint8_t local_38[12];

    v1 = (struct s_142424670_32 *)sub_144daa1f0(*(uint64_u *)(a2 + 64));
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = 0;
    do {
        v5 = v3 + v4;
        v6 = *(ptr_u *)v5;
        sub_14429c990(v6->f0x10_64, v6->f0x18_8, local_38);
        v7 = *(ptr_u *)a1;
        v8 = v7->f0x4_32;
        if (v8 != v7->f0x0_32 && *(uint32_u *)&local_38[8] != 0) {
            v9 = (void *)v7->f0x8_64;
            v7->f0x4_32 = v8 + 1;
            *(ptr_u *)(v9 + ((uint64_t)v8 << 3)) = v5;
        }
        v4 = v4 + 464;
    } while ((uint64_t)((int64_t)v2 * 464) != v4);
    return;
}
