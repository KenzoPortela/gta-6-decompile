#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bffa30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/144e6d7e0.h"

uint64_t sub_145bffa30(struct s_14004dc20_0 *a1)
{
    struct s_145bffa30_32 *v1;
    uint64_t v2;

    v1 = (struct s_145bffa30_32 *)sub_144e6ea20(a1, 0);
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = sub_144e6ea40(v1->f0x9c_32);
        if (v2 != 0) {
            return sub_144e6e9f0(v2);
        }
    }
    return 0;
}
