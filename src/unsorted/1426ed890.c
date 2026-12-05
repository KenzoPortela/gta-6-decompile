#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426ed890.h"
#include "unsorted/140001000.h"
#include "unsorted/140080cb0.h"
#include "unsorted/140281010.h"
#include "unsorted/140423560.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450021b0.h"

int32_t class_146218060__vf86(uint64_t a1, struct s_1426ed890_1 *a2)
{
    uint32_t v1;
    struct s_1426ed890_32 *v2;
    struct s_1426ed890_37 *v3;
    struct s_1426ed890_38 *v4;
    struct s_1426ed890_39 *v5;
    struct s_1426ed890_40 *v6;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1426ed890_32 *)sub_144e63d10(v1);
    if ((v2->f0xb79_8 & 8) != 0) {
        if (sub_1450021b0(v2->f0x688_64) != 0) {
            if (*(uint8_t *)(sub_1450021b0(*(uint64_u *)(sub_144e63d10(v1) + 1672)) + 48) == 2) {
                if ((uint8_t)(*(uint8_t *)(sub_1450021b0(*(uint64_u *)(sub_144e63d10(v1) + 1672)) + 250) - 9) <= 2) {
                    v3 = (struct s_1426ed890_37 *)sub_144e63d10(v1);
                    if ((v3->f0xb79_8 & 8) == 0) {
                        return 163;
                    }
                    if (sub_1450021b0(v3->f0x688_64) != 0) goto L_1426ed968;
                    return 163;
                }
            }
        }
    }
    v4 = (struct s_1426ed890_38 *)sub_144dd7540(v1);
    if (v4 == NULL) {
        return 163;
    }
    v5 = (struct s_1426ed890_39 *)v4->f0x898_64;
    if (((v5 != NULL) & (v4->f0x10_8 >> 5)) != 1 || (uint8_t)(v5->f0xfa_8 - 9) > 2) {
        return 163;
    }
L_1426ed968:
    v6 = (struct s_1426ed890_40 *)sub_144fa1860(v1);
    if (v6 != NULL) {
        if ((v6->f0xe48_8 & 0x40) != 0) {
            return 164;
        }
    }
    return 1;
}
