#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143715a50.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1411dda50.h"
#include "unsorted/1437159c0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e587b0.h"
#include "unsorted/1450bb4a0.h"

int32_t class_1464fa130::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143715a50_32 *v1;
    struct s_144e40a00_0 *v2;
    uint64_t v3;
    uint8_t local_18[16];

    v1 = (struct s_143715a50_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_144e40a00(v2, local_18);
            v3 = sub_1411deb20(v1);
            return v3;
        }
    }
    return 0;
}
