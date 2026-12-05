#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142145130.h"
#include "unsorted/140001000.h"
#include "unsorted/140080b90.h"
#include "unsorted/1400f1800.h"
#include "unsorted/144ef6110.h"

int32_t sub_142145130(struct s_142145130_0 *a1)
{
    uint32_t v1;
    struct s_142145130_32 *v2;
    uint32_t local_c;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_142145130_32 *)sub_144ef6110(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            sub_1400f1800(v2->f0x128_32, &local_c);
            v1 = local_c;
        }
    }
    return v1;
}
