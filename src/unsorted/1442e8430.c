#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442e8430.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140358c00.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"

int32_t class_1465d64d0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1442e8430_32 *v1;
    uint32_t v2;
    struct s_1442e8430_33 *v3;

    v1 = (struct s_1442e8430_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1442e8430_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v3 != NULL) {
            if (v3->f0x1d14_8 != 0) {
                return 1;
            }
        }
        v2 = 0;
    }
    return v2;
}
