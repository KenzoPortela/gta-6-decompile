#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ecaff0.h"
#include "unsorted/140073030.h"
#include "unsorted/144ecb050.h"

int32_t sub_144ecaff0(struct s_144ecaff0_0 *a1, uint8_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    if ((a2 & 1) == 0) {
        return 0;
    }
    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = 0;
        for (;;) {
            v4 = sub_144ecb050(*(uint64_u *)(v2 + (v3 << 3)), a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            if ((uint64_t)v1 - 1 == v3) {
                return v4;
            }
            v3 = v3 + 1;
        }
    }
    return 0;
}
