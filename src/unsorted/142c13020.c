#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c13020.h"
#include "unsorted/140001000.h"
#include "unsorted/140068c00.h"
#include "unsorted/140686620.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/1454aa3e0.h"

uint64_t sub_142c13020(uint64_t a1)
{
    struct s_142c13020_32 *v1;
    struct s_142c13020_33 *v2;

    v1 = (struct s_142c13020_32 *)sub_140686700(a1);
    if (v1 != NULL) {
        v2 = (struct s_142c13020_33 *)sub_1454aa3e0(v1->f0x2c_32);
        if (v2 != NULL) {
            return sub_144fbbe70(v2->f0x9c_32);
        }
    }
    return 0;
}
