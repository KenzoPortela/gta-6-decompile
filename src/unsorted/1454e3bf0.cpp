#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e3bf0.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f7440.h"
#include "unsorted/14021f5d0.h"
#include "unsorted/144e681d0.h"
#include "unsorted/144edd980.h"
#include "unsorted/14500dc40.h"

uint64_t sub_1454e3bf0(uint32_t a1)
{
    struct s_1454e3bf0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v6;
    struct s_144edd980_0 *v5;
    uint8_t local_60[56];

    v1 = (struct s_1454e3bf0_32 *)sub_144e681d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x304_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x308_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_60))->ctor_97();
            v6 = ((uint64_t)(sub_144edd980(v5, ((struct s_1400fcfb0_32 *)(local_60)))));
            if ((uint8_t)v6 != 0) {
                return v6;
            }
            if (((uint64_t)v2 << 3) - 8 == v4) {
                return v6;
            }
            v4 = v4 + 8;
        }
    }
    return 0;
}
