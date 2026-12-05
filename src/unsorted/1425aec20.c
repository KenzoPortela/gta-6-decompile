#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425aec20.h"
#include "unsorted/14043b7d0.h"

void sub_1425aec20(struct s_1425aec20_0 *a1, double a2, double a3)
{
    int32_t v1;
    uint64_t v2;
    void *v3;
    double v4;

    v1 = a1->f0x410_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = (void *)a1 + v2;
        v4 = *(double_u *)(v3 + 16);
        if (a2 >= v4 && v4 - a2 + *(double_u *)(v3 + 24) > a3) break;
        if (v4 > a2 && *(double_u *)(v3 + 24) >= a3) {
            return;
        }
        v2 = v2 + 16;
        if ((uint64_t)((int64_t)v1 << 4) == v2) {
            return;
        }
    }
    return;
}
