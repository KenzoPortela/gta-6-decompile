#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141faf2d0.h"
#include "unsorted/140445590.h"
#include "unsorted/141110fb0.h"
#include "unsorted/144fdec90.h"

int8_t sub_141faf2d0(uint32_t a1, uint64_t a2, uint32_t a3)
{
    uint8_t v1;
    struct s_141faf2d0_32 *v2;
    uint64_t v3;

    if (a1 == a3) {
        v1 = 1;
    } else {
        v2 = (struct s_141faf2d0_32 *)sub_141110fb0(a3);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = sub_144fdec90(v2->f0x38_64);
            v1 = (v3 == a2) & (v3 != 0);
        }
    }
    return v1;
}
