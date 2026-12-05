#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14586fa20.h"
#include "unsorted/140096e60.h"
#include "unsorted/141354a90.h"
#include "unsorted/141667c00.h"
#include "unsorted/1430b0cf0.h"
#include "unsorted/144f16940.h"

void sub_14586fa20(struct class_1463c9130 *a1)
{
    struct s_14586fa20_32 *v1;
    void *v2;
    struct s_14586fa20_33 *v3;
    uint32_t local_14;

    sub_144f16940((void *)a1 + 972, &local_14);
    if ((~local_14 & 0xfffffff) != 0) {
        return;
    }
    v1 = (struct s_14586fa20_32 *)sub_141354a90(a1->f0x40c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x38_64;
        if (v2 != NULL) {
            sub_1430b60d0(a1, *(uint64_u *)v2); return;
        }
    }
    v3 = (struct s_14586fa20_33 *)sub_1416689b0(a1->f0x408_32);
    if (v3 != NULL) {
        v2 = (void *)v3->f0x38_64;
        if (v2 != NULL) {
            sub_1430b60d0(a1, *(uint64_u *)v2); return;
        }
    }
    return;
}
