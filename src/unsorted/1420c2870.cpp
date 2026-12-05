#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c2870.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1404b8950.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/145451d80.h"

void class_1465d4d60::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1420c2870_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    struct s_1404b8950_0 *v6;

    v1 = (struct s_1420c2870_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144e6ea40(v2);
    v4 = ((uint64_t)(sub_144edb7b0(v2)));
    if (v4 != 0) {
        v5 = ((uint64_t)(sub_145451d80(((void *)(v4)))));
        if (v3 != 0 && v5 != 0) {
            v6 = (struct s_1404b8950_0 *)sub_144e6e9f0(((void *)(v3)));
            sub_1404b8950(v6, (uint64_t)this->f0x10_32 | 0x100000000, ((void *)(v5 + 20)), 3); return;
        }
    }
    return;
}
