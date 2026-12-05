#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142026b90.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402648b0.h"
#include "unsorted/1404b8950.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"

void sub_142026b90(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3;
    struct s_1402648b0_0 *v2;
    struct s_142026b90_32 *v4;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1402648b0_0 *)sub_144e6e9f0(v1);
    if (a2 == 8192) {
        v3 = sub_1402648b0(v2, 0xac15dacc);
    } else {
        v4 = (struct s_142026b90_32 *)sub_144d9f7c0(a1);
        if (v4 == NULL) {
            return;
        }
        v3 = v4->f0x2690_32;
    }
    if (((uint32_t)v3 & 0xfffffffe) == 4) {
        local_1c = v3;
        sub_1404b8950(v2, 0x28f36aa8, &local_1c, 1000);
        local_20 = *(uint32_u *)&g_14abbef40;
        sub_1404b8950(v2, 0xdcb78174, &local_20, 1000);
    }
    return;
}
