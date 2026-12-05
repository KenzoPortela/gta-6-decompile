#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e26370.h"
#include "unsorted/143e22260.h"
#include "unsorted/144d9a260.h"

void sub_143e26370(uint64_t a1, struct s_143e26370_1 *a2)
{
    uint16_t v1, v2;
    void *v3, *v5;
    uint64_t v4, v6;

    v1 = a2->f0x2a_16;
    if (v1 != 0) {
        sub_143e25d10(a2->f0x20_64, v1);
    }
    v2 = a2->f0x12_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a2->f0x8_64;
    v4 = 0;
    do {
        v5 = v3 + v4;
        if (*(uint16_u *)(v5 + 26) == 0) goto continue_b7;
        v6 = *(uint64_u *)(v5 + 16);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b7:
        v4 = v4 + 32;
    } while ((uint32_t)v2 << 5 != v4);
    if (v3 != NULL) {
        sub_144d9c130(v3); return;
    }
    return;
}
