#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eb2d00.h"
#include "unsorted/1401083f0.h"
#include "unsorted/144faf710.h"

void sub_145eb2d00(struct s_145eb2d00_0 *a1)
{
    struct s_144fb0380_0 *v1;
    struct s_144fb0380_0 *v2;
    struct s_144fb0380_0 *v3;

    v1 = (struct s_144fb0380_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_144fb0380(v1);
        a1->f0x0_64 = 0;
    }
    v2 = (struct s_144fb0380_0 *)a1->f0x8_64;
    if (v2 != NULL) {
        sub_144fb0380(v2);
        a1->f0x8_64 = 0;
    }
    v3 = (struct s_144fb0380_0 *)a1->f0x10_64;
    if (v3 != NULL) {
        sub_144fb0380(v3);
        a1->f0x10_64 = 0;
    }
    return;
}
