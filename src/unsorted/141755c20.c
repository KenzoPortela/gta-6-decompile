#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141755c20.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"

void sub_141755c20(uint64_t a1, uint64_t a2, struct s_141755c20_2 *a3, uint64_t a4)
{
    struct s_141755c90_0 *v1;
    struct s_141755c20_33 *v2;
    uint32_t v3, v4;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_141755c90_0 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_141755c90(v1, &local_18);
    if (*(uint8_t *)(local_28 + 184) != 0) {
        return;
    }
    v2 = (struct s_141755c20_33 *)local_20;
    v3 = local_18;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(v2);
        } else {
            sub_145282af0(v2);
        }
    }
    v2->f0x0_32 = (v2->f0x0_32 & 0xffffffe0) | 3;
    v2->f0x10_32 = v3;
    return;
}

void sub_141755c90(struct s_141755c90_0 *a1, void *a2)
{
    *(uint32_u *)a2 = (f64_to_i32_trunc(a1->f0x58_f64) & 0xff) | (((f64_to_i32_trunc(a1->f0x68_f64) & 0xff) << 8) | ((f64_to_i32_trunc(a1->f0x78_f64) & 0xff) << 16));
    return;
}
