#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c75f0.h"
#include "unsorted/1412db420.h"
#include "unsorted/1431c70e0.h"
#include "unsorted/144d9a260.h"

void sub_1431c75f0(uint64_t a1, struct s_1431c75f0_1 *a2)
{
    uint16_t v1, v5;
    void *v2, *v4;
    uint64_t v3;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = 0;
    do {
        v4 = v2 + v3;
        v5 = *(uint16_u *)(v4 + 26);
        if (v5 != 0) {
            sub_1431c7170(*(uint64_u *)(v4 + 16), v5);
        }
        v3 = v3 + 32;
    } while ((uint32_t)v1 << 5 != v3);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
