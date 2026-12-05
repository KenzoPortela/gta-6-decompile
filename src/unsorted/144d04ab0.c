#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d04ab0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140844220.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"

void sub_144d04ab0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_144d04ab0_33 *v1;
    uint32_t v2, v3;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_1408490d0(&local_18);
    if (*(uint8_t *)(local_28 + 184) != 0) {
        return;
    }
    v1 = (struct s_144d04ab0_33 *)local_20;
    v2 = local_18;
    v3 = v1->f0x0_32;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(v1);
        } else {
            sub_145282af0(v1);
        }
    }
    v1->f0x0_32 = (v1->f0x0_32 & 0xffffffe0) | 2;
    v1->f0x10_32 = v2;
    return;
}
