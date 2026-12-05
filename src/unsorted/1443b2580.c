#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443b2580.h"
#include "unsorted/140004b40.h"
#include "unsorted/140048f30.h"
#include "unsorted/140253370.h"
#include "unsorted/1411ca840.h"
#include "unsorted/1420cdfe0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e659e0.h"

uint128_t sub_1443b2580(struct s_1443b2580_0 *a1, uint32_t a2)
{
    double v1;
    struct s_1443b2580_32 *v2, *v4;
    void *v3;
    uint8_t local_28[8];

    v1 = a1->f0x848_f64;
    if (v1 != -1.0) {
        return (uint128_t)as_u64(v1);
    }
    if (a2 > 0xfffffffd) {
        return (uint128_t)as_u64(v1);
    }
    sub_140004b40(&g_149ab3cf8);
    v2 = (struct s_1443b2580_32 *)a1->f0xc0_64;
    if (v2 == NULL || v2->f0x4_32 != a2) {
        v3 = (void *)a1->f0xc8_64;
        sub_144e65ca0(local_28, 0xffffffff);
        *(uint32_u *)local_28 = a2;
        *(uint32_u *)&local_28[4] = 0xffffffff;
        v4 = (struct s_1443b2580_32 *)sub_1411ca840(v3, *(uint64_u *)local_28, 0, 0, 0);
        a1->f0xc0_64 = (uint64_t)v4;
        if (v4 != NULL) {
            a1->f0x860_8 = 0;
        }
    }
    return sub_144d9dab0(&g_149ab3cf8);
}
