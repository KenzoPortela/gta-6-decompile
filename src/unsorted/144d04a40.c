#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d04a40.h"
#include "unsorted/1403db270.h"
#include "unsorted/1404a4970.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"

void class_14673c710__vf16(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_144d04a40_33 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_1403db270(&local_18);
    if (*(uint8_t *)(local_28 + 184) != 0) {
        return;
    }
    v1 = (struct s_144d04a40_33 *)local_20;
    v2 = local_18;
    v3 = v1->f0x0_32;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(v1);
        } else {
            sub_145282af0(v1);
        }
    }
    v1->f0x0_32 = (v1->f0x0_32 & 0xffffffe0) + 1;
    v1->f0x10_8 = v2;
    return;
}
