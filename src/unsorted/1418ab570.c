#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418ab570.h"
#include "unsorted/140001000.h"
#include "unsorted/14018d860.h"
#include "unsorted/140260530.h"
#include "unsorted/14242a170.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/1451e3fc0.h"
#include "unsorted/145352350.h"

void sub_1418ab570(struct class_1465aac30 *a1)
{
    void *v1;
    struct s_14242a170_0 *v2;
    uint32_t v3;
    struct s_1451e3ff0_1 *v4;
    uint32_t local_2c;

    v1 = (void *)a1->f0x40_64;
    v2 = (struct s_14242a170_0 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0x461e92af);
    if (v2 != NULL) {
        v3 = 0;
        for (;;) {
            v4 = (struct s_1451e3ff0_1 *)a1->f0x578_64;
            if (v3 >= (uint32_t)sub_145352f90(v4)) break;
            sub_1451e3fc0(&local_2c, v4, v3);
            sub_14242a170(v2, local_2c);
            v3 = v3 + 1;
        }
    }
    return;
}
