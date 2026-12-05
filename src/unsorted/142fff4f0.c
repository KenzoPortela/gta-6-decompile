#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fff4f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140072810.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/144ed5a70.h"
#include "unsorted/144f1bb50.h"

int8_t sub_142fff4f0(struct s_142fff4f0_0 *a1)
{
    struct s_140072980_0 *v1;
    uint64_t v2;
    struct s_142fff4f0_32 *v3;
    struct s_142fff4f0_33 *v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_140072980_0 *)sub_144f1bf10(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144ed5a70(a1, 9);
    if ((uint32_t)v2 == -1) {
        return 0;
    }
    v3 = (struct s_142fff4f0_32 *)sub_140072980(v1, (uint32_t)v2);
    v4 = (struct s_142fff4f0_33 *)sub_1400729e0(v1, (uint32_t)v2);
    if (v3 == NULL) {
        if (v4 == NULL) {
            return 1;
        }
    } else {
        if ((v3->f0x5a_8 & 8) != 0) {
            return 1;
        }
        if (v4 == NULL) {
            return 0;
        }
    }
    if ((v4->f0x5a_8 & 8) != 0) {
        return 1;
    }
    return 0;
}
