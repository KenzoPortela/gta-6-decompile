#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe5280.h"
#include "unsorted/1404dd080.h"
#include "unsorted/144fa9440.h"
#include "unsorted/144fc2ca0.h"
#include "unsorted/14544f0a0.h"

void sub_141fe5280(struct s_141fe5280_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_14544f0a0_0 *v2;
    uint32_t local_14;

    if ((uint8_t)sub_144fc2ca0(a1->f0x0_32) == 0) {
        return;
    }
    v1 = *(uint32_u *)a2;
    a1->f0x0_32 = v1;
    if (a1->f0x50_64 == 0) {
        if ((uint8_t)sub_144fc2ca0(v1) == 0) {
            if ((uint8_t)sub_144fa9750(v1) == 0) {
                v2 = *(ptr_u *)(a1->f0x48_64 + 16);
                local_14 = v1;
                a1->f0x50_64 = sub_14544f0a0(v2, &local_14);
            }
        }
    }
    return;
}
