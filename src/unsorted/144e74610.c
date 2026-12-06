#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e74610.h"
#include "unsorted/1400552e0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/144e74680.h"
#include "unsorted/144eddc50.h"

uint64_t sub_144e74610(struct s_144e74610_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0x840_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (int64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v2 = sub_144e74670(*(uint64_u *)((void *)a1 + v4 + 64));
            if (v2 != 0) break;
            v4 = v4 + 8;
            if (v3 == v4) {
                return 0;
            }
        }
    }
    return v2;
}

uint64_t sub_144e74670(struct s_144eddc50_0 *a1)
{
    return sub_144e74680(a1);
}
