#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fae230.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14082c480.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144f136d0.h"

int32_t sub_141fae230(uint32_t a1)
{
    struct s_141fae230_32 *v1;
    uint8_t v2;
    struct s_141fae230_33 *v3;
    uint64_t v4;

    v1 = (struct s_141fae230_32 *)sub_144e23bb0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if ((v2 & 3) != 0) {
            if ((uint8_t)sub_14082c480(v2, v1->f0x210_32, 1) == 0) {
                return 0;
            }
        }
    }
    v3 = (struct s_141fae230_33 *)sub_144d9f7c0(a1);
    if (v3 == NULL) {
        v4 = a1;
    } else {
        if ((uint8_t)sub_144f14c70(v3->f0x14_32, 0) == 0) {
            return 0;
        }
        v4 = 0;
    }
    return (v4 & 0xffffffffffffff00) | 1;
}
