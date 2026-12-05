#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b98ab0.h"
#include "unsorted/140040120.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140073030.h"
#include "unsorted/14196a530.h"

void sub_143b98ab0(struct s_143b98ab0_0 *a1)
{
    struct s_143b98ab0_32 *v1;
    uint16_t v2, v8;
    void *v3, *v4, *v6, *v9;
    uint32_t v5;
    struct s_143b98ab0_33 *v7;
    uint64_t v10;

    v1 = *(ptr_u *)&g_14929bbc0;
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        v3 = NULL;
        a1->f0x10_64 = (uint64_t)v3;
        return;
    }
    v4 = (void *)v1->f0x10_64;
    v5 = a1->f0xc_32;
    v6 = v4;
    do {
        v7 = *(ptr_u *)v6;
        v8 = v7->f0x8_16;
        if (v8 == 0) goto continue_143b98afa;
        v9 = (void *)v7->f0x0_64;
        v10 = 0;
        do {
            v3 = *(ptr_u *)(v9 + v10);
            if (v3 != NULL && v5 == *(uint32_u *)v3) {
                a1->f0x10_64 = (uint64_t)v3;
                return;
            }
            v10 = v10 + 8;
        } while ((uint32_t)v8 << 3 != v10);
    continue_143b98afa:
        v6 = v6 + 8;
    } while ((uint64_t)v6 != (uint64_t)v4 + ((uint64_t)v2 << 3));
    v3 = NULL;
    a1->f0x10_64 = (uint64_t)v3;
    return;
}
