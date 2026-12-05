#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144334720.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ff2c0.h"
#include "unsorted/142f5ab90.h"

int8_t sub_144334720(void *a1, struct s_1400ff2c0_3 *a2, struct s_144334720_2 *a3, void *a4)
{
    uint64_t v1;
    uint8_t v2;

    *(uint8_t *)a4 = 0;
    if (a3 != NULL && ((uint32_t)a3->f0xd2_16 & 0x180) != 0) {
        v1 = sub_142f5e3a0(a1, a2);
        if (v1 != 0) {
            v2 = 1;
            if ((a3->f0xd3_8 & 1) == 0) {
                return v2;
            }
            *(uint8_t *)a4 = 1;
            return v2;
        }
    }
    return 0;
}
