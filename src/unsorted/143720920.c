#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143720920.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141fb1eb0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144efb210.h"

int32_t class_1464f4970__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_143720920_32 *v1;
    uint32_t v2;
    struct s_143720920_33 *v3;

    v1 = (struct s_143720920_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_143720920_33 *)sub_144efb210(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x168_64 != 0;
        }
    }
    return v2;
}
