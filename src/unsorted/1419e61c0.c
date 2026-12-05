#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419e61c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140327520.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/1410ed660.h"
#include "unsorted/1419e6220.h"

int32_t sub_1419e61c0(struct class_146404bd0 *a1, struct s_1419e61c0_1 *a2)
{
    void *v1;
    struct s_1410eda30_0 *v2;
    uint32_t v3;

    if (a1->f0x480_8 == 0) {
        v1 = (void *)a1 + 1200;
    } else {
        v2 = (struct s_1410eda30_0 *)sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32);
        v3 = *(uint32_u *)sub_1410eda30(v2, a2->f0x9c_32);
        v1 = (void *)sub_1419e6220(v3);
        if (v1 == NULL) {
            return 2;
        }
    }
    return *(uint32_u *)v1;
}
