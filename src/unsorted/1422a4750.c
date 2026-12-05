#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422a4750.h"
#include "unsorted/1422a43e0.h"
#include "unsorted/144d9a260.h"

void sub_1422a4750(uint64_t a1, struct s_1422a4750_1 *a2)
{
    uint16_t v1;
    uint64_t v2;

    v1 = a2->f0x22_16;
    if (v1 != 0) {
        sub_1422a43e0(a2->f0x18_64, v1);
    }
    if (a2->f0x12_16 != 0) {
        v2 = a2->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
