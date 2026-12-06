#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eb3c50.h"
#include "unsorted/140001000.h"
#include "unsorted/14012d480.h"
#include "unsorted/1438cfde0.h"
#include "unsorted/144fdec40.h"

int8_t sub_145eb3c50(struct s_145eb3c50_0 *a1)
{
    struct s_145eb3c50_32 *v1;
    struct s_145eb3c50_33 *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = (struct s_145eb3c50_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x25_8 == 1) {
        v2 = (struct s_145eb3c50_33 *)sub_144fdec40(a1->f0x8_64, a1->f0x10_32);
        if (v2 != NULL) {
            v3 = sub_1438cfde0(v2->f0x9c_32);
            v4 = 1;
            if ((uint8_t)v3 == 0) {
                return v4;
            }
        }
    }
    return 0;
}
