#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142075e00.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1401f1940.h"
#include "unsorted/14501d6a0.h"

int8_t sub_142075e00(struct s_142075e00_0 *a1)
{
    struct s_142075e00_32 *v1;
    struct s_142075e00_33 *v2;
    struct s_142075e00_34 *v3;

    v1 = (struct s_142075e00_32 *)a1->f0x80_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x94_8 & 1) != 0 && a1->f0x92_16 != 0xffff) {
        v2 = (struct s_142075e00_33 *)((struct class_1462e68f0 *)((struct class_1462e68f0 *)v1))->vf82();
        v3 = (struct s_142075e00_34 *)VCALL(a1, 82)(a1);
        if (((v3 == NULL) | (v2 == NULL)) == 0) {
            return v2->f0x6c_16 == v3->f0x6c_16;
        }
    }
    return 0;
}
