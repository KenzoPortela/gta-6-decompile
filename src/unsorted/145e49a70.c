#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e49a70.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140293f80.h"
#include "unsorted/1452f7180.h"

int8_t class_1466182b0__vf4(uint64_t a1, struct s_145e49a70_1 *a2)
{
    struct s_145e49a70_32 *v1;
    uint32_t v2;
    struct s_145e49a70_34 *v3;
    struct s_145e49a70_35 *v4;

    v1 = (struct s_145e49a70_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x10_32 == 32) {
        v2 = *(uint32_u *)(VCALL(v1, 113)(v1)   + 4);
        v3 = (struct s_145e49a70_34 *)sub_1452f7180(v2);
        if (v3 != NULL) {
            v4 = (struct s_145e49a70_35 *)v3->f0x10_64;
            if ((int8_t)v4->f0x351_8 < 0) {
                return 1;
            }
        }
    }
    return 0;
}
