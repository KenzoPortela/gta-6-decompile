#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144734020.h"
#include "unsorted/140001000.h"
#include "unsorted/141046f40.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/14515da50.h"

void sub_144734020(uint32_t a1, float a2)
{
    struct s_144734020_32 *v1;
    uint64_t v2;
    void *v3;
    uint8_t local_48[29];

    v1 = (struct s_144734020_32 *)sub_144dd7510(a1);
    if (v1 != NULL) {
        v2 = sub_144ec2d10(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = (void *)(v2 + 120);
            *(uint128_u *)&local_48[13] = 0;
            *(uint128_t *)local_48 = 0;
            sub_14515da50(v3, local_48);
            *(float_u *)local_48 = a2;
            sub_1410488a0(v3, local_48);
        }
    }
    return;
}
