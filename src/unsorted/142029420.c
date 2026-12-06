#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142029420.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140ce0eb0.h"
#include "unsorted/144e52850.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f9fd70.h"

int8_t sub_142029420(uint32_t a1, uint32_t a2, struct s_142029420_2 *a3, struct s_142029420_3 *a4)
{
    uint64_t v1, v2, v4;
    uint8_t v3;
    struct s_142029420_34 *v5;

    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 17) & 2) != 0 || (*(uint8_t *)(v1 + 157) & 2) != 0) {
            v2 = sub_144e52850(a2);
            v3 = 1;
            if ((uint8_t)v2 != 0) {
                return v3;
            }
        }
    }
    v4 = sub_144ef6280(a2);
    if (v4 != 0) {
        v3 = 1;
        if ((*(uint8_t *)(v4 + 43) & 8) != 0 || (*(uint8_t *)(v4 + 183) & 8) != 0) {
            return v3;
        }
        v4 = v3;
    }
    if (a4 != NULL) {
        if ((a4->f0x2c_8 & 0x10) != 0) {
            return 1;
        }
        if (*(uint32_u *)(a4->f0x20_64 + 300) == 7) {
            return 0;
        }
    }
    if (a3 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(a3->f0x10_64 + 866) & 0x20) == 0) {
        return 0;
    }
    v5 = (struct s_142029420_34 *)sub_144fa1860(a1);
    v3 = 1;
    if (v5 == NULL || a3->f0x38_32 >= a3->f0x118_16) {
        return v3;
    }
    if ((v5->f0xe6f_8 & 0x20) != 0) {
        return 0;
    }
    return v3;
}
