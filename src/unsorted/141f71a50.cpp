#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f71a50.h"
#include "unsorted/140001000.h"
#include "unsorted/140162d80.h"
#include "unsorted/140661a20.h"
#include "unsorted/1406c0f80.h"
#include "unsorted/144dd2550.h"
#include "unsorted/1453df200.h"
#include "unsorted/145501700.h"

uint64_t class_1461dc670::vf31()
{
    struct s_141f71a50_32 *v1;
    uint64_t v2;
    struct s_145501700_0 *v3;

    v1 = (struct s_141f71a50_32 *)sub_144dd26c0(this->f0x40_64);
    v2 = sub_1453df200(v1->f0x30_8);
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_149fd6820;
        if (v3 != NULL) {
            return sub_145501700(v3, v1, 0.0, 1);
        }
    }
    return v2;
}
