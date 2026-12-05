#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429e10c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ff250.h"
#include "unsorted/144da6540.h"
#include "unsorted/144e3fa30.h"

int8_t sub_1429e10c0(struct s_1429e10c0_0 *a1)
{
    uint32_t v1, v4;
    struct s_1429e10c0_32 *v2;
    struct s_1429e10c0_33 *v3;
    uint64_t v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1429e10c0_32 *)sub_144da6540(v1);
    if (v2 != NULL) {
        v3 = (struct s_1429e10c0_33 *)v2->f0x1080_64;
        if (v3 != NULL) {
            v4 = v3->f0xb8_32;
            if (v4 != 1) {
                v5 = sub_144e3fa30(v1);
                return ((uint8_t)v5 ^ 1) & (v4 != 2);
            }
        }
    }
    return 0;
}
