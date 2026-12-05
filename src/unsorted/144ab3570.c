#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ab3570.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1401fef90.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3f430.h"
#include "unsorted/14526e340.h"

int8_t sub_144ab3570(struct s_144ab3570_0 *a1, void *a2)
{
    uint64_t v1, v2, v6;
    struct s_144ab3570_32 *v3;
    struct s_144ab3570_33 *v4;
    void *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144ab3570_32 *)sub_14526e340(local_18);
    if (v3 != NULL) {
        v4 = (struct s_144ab3570_33 *)sub_144f3a1d0(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (void *)sub_144f3f430(v4->f0x1420_64, v4->f0x14c0_32);
            if (v5 != NULL) {
                v6 = VCALL(v5, 27)(v5);
                *(uint32_u *)a2 = v6;
                return 1;
            }
        }
    }
    return 0;
}
