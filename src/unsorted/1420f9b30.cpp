#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f9b30.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/14018ab90.h"
#include "unsorted/1409c8b50.h"
#include "unsorted/144dd9c90.h"
#include "unsorted/1452cbb00.h"

struct s_1400b2010_0 *class_14662d490::vf31()
{
    void *v1;
    struct s_144dd9c90_0 *v2;
    struct s_1452cda60_0 *v3;

    v1 = (void *)this->f0x40_64;
    v2 = (struct s_144dd9c90_0 *)VCALL(v1, 45)(v1);
    v3 = (struct s_1452cda60_0 *)sub_144dd9c90(v2, 0x172feb5a);
    if (v3 == NULL) {
        return v3;
    }
    return sub_1452cda60(v3, v2, 0, 1);
}
