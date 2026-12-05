#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fda6e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144e23700.h"

int8_t sub_141fda6e0(uint32_t a1)
{
    struct s_141fda6e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_141fda6e0_32 *)sub_144e23c00(a1);
    if (v1 != NULL) {
        v2 = sub_144e23d10(v1->f0x48_32);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
