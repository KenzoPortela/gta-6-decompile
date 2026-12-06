#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a54250.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14008e810.h"
#include "unsorted/141ff12c0.h"

int32_t sub_144a54250(struct s_144a54250_0 *a1)
{
    struct s_144a54250_32 *v1, *v2;
    struct s_144a54250_33 *v3;

    v1 = (struct s_144a54250_32 *)a1->f0x160_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1)   != 0) {
            v2 = (struct s_144a54250_32 *)a1->f0x160_64;
            return sub_141ff12c0(v2);
        }
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x140000) {
        v3 = (struct s_144a54250_33 *)a1->f0x138_64;
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(&v3->f0x10_64, 3))((void *)v3 + 16)   != 0) {
                v2 = (void *)v3 + 16;
                return sub_141ff12c0(v2);
            }
        }
    }
    return 0;
}
