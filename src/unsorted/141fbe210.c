#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fbe210.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_141fbe210(struct s_141fbe210_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;
    uint64_t local_28;

    sub_144fc9930(&local_28, 0);
    v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 3);
    sub_144fd9d80(local_28);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        if (v2 != 1) {
            memcpy(v1, v3, (uint64_t)v2 << 3);
        } else {
            *(uint64_u *)v1 = *(uint64_u *)v3;
        }
    }
    v4 = a1->f0x8_64;
    sub_144fc9930(&local_28, 0);
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    sub_144fd9d80(local_28);
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
