#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142102ca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/144f96b80.h"
#include "unsorted/144fe4920.h"
#include "unsorted/1450bb4a0.h"

uint64_t class_146645440::vf4()
{
    struct s_142102ca0_32 *v1;
    struct s_144fe4920_0 *v2;
    uint128_t v3;
    uint64_t v4;
    uint8_t local_28[8];

    v1 = (struct s_142102ca0_32 *)sub_144f96b80();
    if (v1 != NULL) {
        v2 = (struct s_144fe4920_0 *)sub_1450bb780(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_144fe4920(v2, local_28);
            v3 = *(uint32_u *)&local_28[4];
            v4 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x10_32, v3) & v_fcmp_ole32x4(v3, (uint128_t)this->f0x14_32));
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
