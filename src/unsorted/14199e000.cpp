#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14199e000.h"
#include "unsorted/140001000.h"
#include "unsorted/140019da0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/142dbecc0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f68b80.h"

int8_t class_1465000d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14199e000_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_14199e000_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_14199e040(v1->f0x9c_32, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1, 1);
        v2 = (uint32_t)v3 == 3;
    }
    return v2;
}

int32_t sub_14199e040(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    struct s_14199e040_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_14199e040_32 *)sub_144f68b80(a1);
    if (v1 == NULL) {
        return 1;
    }
    v2 = a5;
    if (a2 != 0) {
        v3 = a2;
    } else {
        sub_140019da0(v1->f0xcc00_32, &local_2c);
        v3 = local_2c;
    }
    local_30 = 0;
    if (sub_142dc4940(((struct s_140007210_32 *)(v1)), v3, &local_30, a3, a4, v2) != 0) {
        if (as_f32(local_30) >= 0.5f) {
            return 3;
        }
    }
    return 1;
}
