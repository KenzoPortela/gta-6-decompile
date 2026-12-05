#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145752a50.h"
#include "unsorted/140001000.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/140901c60.h"
#include "unsorted/144f9fd70.h"

uint64_t sub_145752a50(struct s_145752a50_0 *a1)
{
    struct s_145752a50_33 *v1;
    struct s_145752a50_32 *v2;

    v1 = (struct s_145752a50_33 *)a1->f0x18_64;
    if (!(((uint64_t)v1 >> 17) & 1)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_145752a50_32 *)a1->f0x28_64;
    if (v2 != NULL && v2->f0x30_8 == 3) {
        a1->f0x18_64 = (uint64_t)v1 & 0xfffffffffffdffff;
        v1 = (struct s_145752a50_33 *)sub_144fa1860(v2->f0x9c_32);
        if (v1 != NULL) {
            v1->f0xe6a_8 = v1->f0xe6a_8 & 0xfb;
        }
    }
    return (uint64_t)v1;
}
