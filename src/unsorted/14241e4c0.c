#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14241e4c0.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/1404caea0.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140ca5610.h"
#include "unsorted/145436180.h"
#include "unsorted/1454bfbc0.h"

void *sub_14241e4c0(struct s_1404cc440_0 *a1, struct s_14241e4c0_1 *a2, struct s_14241e4c0_2 *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v3, *v4;
    uint32_t local_2c;

    v1 = a5;
    if ((uint8_t)sub_1454bfbc0(a3, a3->f0x164_32, &local_2c) == 0) {
        return NULL;
    }
    v2 = (void *)a2->f0x0_64;
    if (v2 != NULL) {
        return VCALL(v2, 14)(v2, a3, a4);
    }
    v3 = (void *)sub_140ca6170(a2->f0x10_64, local_2c, a4);
    if (((v1 ^ 1) | (v3 != NULL)) != 0) {
        return v3;
    }
    v4 = (void *)sub_1404cc440(a1, a2);
    if (v4 != NULL) {
        v3 = (void *)VCALL(v4, 14)(v4, a3, a4);
        sub_145436180(a2);
        return v3;
    }
    return NULL;
}
