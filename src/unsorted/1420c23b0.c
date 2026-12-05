#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c23b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140140130.h"
#include "unsorted/1404b8950.h"
#include "unsorted/144e6d7e0.h"

void class_1465d5280__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1420c23b0_32 *v1;
    uint64_t v2;
    struct s_140140130_0 *v3;
    uint32_t local_c;

    v1 = (struct s_1420c23b0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_140140130_0 *)sub_144e6e9f0(v2);
    local_c = 0;
    if ((uint8_t)sub_140140130(v3, 0x4251e263, &local_c) != 0) {
        local_c = local_c;
        sub_1404b8950(v3, 0xed9a9404, &local_c, 0x8000);
    }
    local_c = 0;
    if ((uint8_t)sub_140140130(v3, 0x42da9210, &local_c) != 0) {
        local_c = local_c;
        sub_1404b8950(v3, 0x779de490, &local_c, 0x8000);
    }
    return;
}
