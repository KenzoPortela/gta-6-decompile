#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f0d3a0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14114d220.h"
#include "unsorted/14114d230.h"
#include "unsorted/142f0d2c0.h"

struct s_14114d230_0 *class_1463ac0c0::vf18(struct s_14114d230_0 *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if ((int32_t)a3 < 0 || this->f0x18_16 <= a3) {
        *(uint128_u *)a2 = 0;
    } else {
        v1 = this->f0x10_64 + ((uint64_t)a3 << 4);
        v2 = *(uint64_u *)v1;
        sub_14114d220(a2, ((void *)(*(int8_t *)(v1 + 15) < 0 ? v1 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb))));
    }
    return a2;
}
