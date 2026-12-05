#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa8680.h"
#include "unsorted/140001000.h"
#include "unsorted/140164480.h"
#include "unsorted/1408abcf0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/145050850.h"
#include "unsorted/1450975b0.h"

int32_t sub_144aa8680(struct s_144aa8680_0 *a1)
{
    uint64_t v1;
    struct s_144aa8680_32 *v2;
    struct s_144aa8680_33 *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_144f3a1d0(a1->f0x9c_32);
    if (v1 != 0) {
        v2 = (struct s_144aa8680_32 *)sub_1450975b0(v1 + 5136, 0);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_144aa8680_33 *)sub_145050850(v2->f0x754_32, v2->f0x758_64, 0xa370096);
        if (v3 != NULL) {
            return (uint32_t)((v3->f0x2c_8 & 4) >> 2);
        }
    }
    return 0;
}
