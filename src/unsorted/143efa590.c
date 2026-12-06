#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143efa590.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/140276630.h"
#include "unsorted/14036e8c0.h"
#include "unsorted/140ea6450.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144f92480.h"
#include "unsorted/14521d280.h"
#include "unsorted/14521d290.h"
#include "unsorted/14521d3d0.h"

int32_t sub_143efa590(void *a1, struct class_14655f2f0 *a2, uint64_t a3, uint128_t a4)
{
    uint64_t v1;
    uint8_t local_188[32];
    uint8_t local_168[72];
    uint8_t local_120[20];
    uint8_t local_108[64];
    uint8_t local_c8[160];

    v1 = sub_140ea6450(a2, a2, a4, local_188);
    if ((uint8_t)v1 != 0) {
        sub_144f92480(local_168);
        *(uint64_u *)local_120 = 0;
        *(uint64_u *)&local_120[12] = 0;
        sub_14521d290(local_168, local_120, 24);
        sub_1403706f0(local_168, 0x70977dd5, 0, 2);
        sub_1403706f0(local_168, 0x70d27729, 0, 0);
        sub_14521d3d0(local_108, local_168, local_c8, 160, 1);
        sub_140276630(local_108, 0x70977dd5, 0x70d27729, 0, local_188, 1);
        VCALL(a1, 8)(a1, local_108);
        sub_144e3f350(local_108);
        v1 = sub_14521d280(local_168);
    }
    return v1;
}
