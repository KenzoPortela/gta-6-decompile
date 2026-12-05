#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e50a40.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140d39820.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1451fccf0.h"
#include "unsorted/145e50a00.h"

int32_t class_1466008f0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v3;
    struct s_145e50a40_32 *v2;
    uint128_t v4;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = ((uint64_t)(sub_144e6ea20(a2, this->f0x10_32)));
    v2 = (struct s_145e50a40_32 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 == 0 || v2 == NULL) {
        v3 = 0;
    } else if ((uint8_t)sub_144e238f0(v2->f0x9c_32) == 0) {
        v3 = 0;
    } else {
        sub_1451fccf0(local_38);
        v4 = *(uint128_t *)(v1 + 112);
        local_58 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        local_48 = v4;
        v3 = sub_140d39820(((struct s_140d39820_0 *)(this)), &local_48, &local_58, ((struct s_140014c20_0 *)(local_38)));
    }
    return v3;
}
