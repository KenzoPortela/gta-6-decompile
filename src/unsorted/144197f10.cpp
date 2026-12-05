#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144197f10.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/141aaff20.h"
#include "unsorted/142d09b70.h"
#include "unsorted/14322d7f0.h"
#include "unsorted/1441944b0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14520b510.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/14546b690.h"

void class_1465b0060::vf10()
{
    struct s_1401ee510_1 *v1;
    void *v2;
    struct s_1452dfd90_0 *v3;
    struct s_14546b690_1 *v4;

    ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->vf10();
    v1 = (struct s_1401ee510_1 *)sub_14520d610();
    if (v1 == NULL) {
        this->f0x88_8 = 0;
        return;
    }
    v2 = (void *)sub_1401ee510(((void *)(*(uint64_u *)&g_149dc5c30)), v1);
    if (v2 == NULL) {
        if (this->f0x78_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v3 = (struct s_1452dfd90_0 *)this->f0x78_64;
            if (v3 != NULL) {
                sub_1452dfd90(v3, ((char *)((void *)this)) + 120);
            }
            this->f0x78_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
        v4 = NULL;
    } else {
        sub_14546b690(((char *)((void *)this)) + 120, ((struct s_1400016d0_33 *)(sub_142d0b530(v2, 0))));
        v4 = (struct s_14546b690_1 *)sub_142d0b530(v2, 1);
    }
    sub_14546b690(((char *)((void *)this)) + 128, v4);
    if (this->f0x78_64 != 0 && this->f0x80_64 != 0) {
        this->f0x88_8 = 1;
        return;
    }
    this->f0x88_8 = 0;
    return;
}
