#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c603f0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1406b0760.h"
#include "unsorted/14398fa30.h"

void class_146706a60::vf42()
{
    struct s_14398fa30_0 *v1;
    struct s_144c603f0_32 *v2;
    uint128_t v3;
    uint64_t v4;

    v1 = (struct s_14398fa30_0 *)sub_1406b08d0(this);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c603f0_32 *)this->f0x8_64;
    v3 = v2->f0x40_32;
    v4 = sub_1406b07b0(v2->f0x3c_32, ((struct class_1463cda20 *)(this->f0x48_64)));
    sub_14398fa30(v1, v2->f0x38_32, (uint32_t)v4, v3); return;
}
