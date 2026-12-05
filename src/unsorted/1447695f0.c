#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447695f0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400955c0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/141589d40.h"
#include "unsorted/142504490.h"
#include "unsorted/145033d30.h"
#include "unsorted/14517eba0.h"

void sub_1447695f0(struct s_1447695f0_0 *a1, uint64_t a2, float a3)
{
    struct s_1447695f0_32 *v1;
    uint32_t local_1c;

    v1 = (struct s_1447695f0_32 *)sub_14158bcf0(a1->f0x44_32, a1->f0x48_64, a2);
    if (v1 != NULL) {
        v1->f0x98_32 = as_u32(a3);
        local_1c = as_u32(a3);
        sub_144769640(a1, v1, &local_1c);
    }
    return;
}

void sub_144769640(struct s_144769640_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3, *v5;
    struct s_144769640_32 *v6;
    int32_t v7;
    uint16_t v8, v10;
    struct s_144769640_33 *v9;
    struct s_144769640_34 *v11;

    v1 = a1->f0x54_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x48_64;
    v3 = (void *)a1->f0x58_64;
    v4 = 0;
    do {
        v5 = v3 + v4;
        v6 = (struct s_144769640_32 *)sub_14517ef50(*(uint32_u *)v5);
        if (v6 == NULL) goto continue_b8;
        v7 = v6->f0x24_32;
        if (v7 < 2) goto continue_b8;
        if (((uint32_t)((uint64_t)*(uint8_t *)(v5 + 13) * 9) << 5) + v2 == (uint64_t)a2) {
            v8 = *(uint16_u *)v6->f0x28_64;
            v9 = (struct s_144769640_33 *)sub_145033d30();
            *(uint32_u *)(v9->f0x8_64 + v8 * v9->f0x14_32 + 28) = *(uint32_u *)a3;
        }
        if (((uint32_t)((uint64_t)*(uint8_t *)(v5 + 21) * 9) << 5) + v2 == (uint64_t)a2) {
            v10 = *(uint16_u *)(v6->f0x28_64 + ((uint64_t)(uint32_t)(v7 - 1) << 1));
            v11 = (struct s_144769640_34 *)sub_145033d30();
            *(uint32_u *)(v11->f0x8_64 + v10 * v11->f0x14_32 + 28) = *(uint32_u *)a3;
        }
    continue_b8:
        v4 = v4 + 36;
    } while (((uint64_t)v1 << 2) + ((uint64_t)v1 << 5) != v4);
    return;
}
