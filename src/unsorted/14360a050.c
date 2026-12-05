#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14360a050.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140052c00.h"
#include "unsorted/143854460.h"
#include "unsorted/144e6d7e0.h"

void *class_146479ae0__vf1(uint64_t a1, void *a2, struct s_14004dc20_0 *a3)
{
    struct s_14385aa80_0 *v1;
    uint32_t v2;
    struct s_14360a050_32 *v3;
    struct s_14360a050_33 *v4;

    v1 = (struct s_14385aa80_0 *)sub_144e6ea00(a3, 0);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = (struct s_14360a050_32 *)sub_144e6ea20(a3, 1);
    if (v3 == NULL || !(((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1)) {
        v2 = 0;
    } else {
        v4 = (struct s_14360a050_33 *)sub_14385aa80(v1, v3);
        if (v4 == NULL) {
            v2 = 0;
        } else {
            v2 = v4->f0x8_32;
        }
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
