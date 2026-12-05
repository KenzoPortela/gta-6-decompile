#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144314050.h"
#include "unsorted/140003340.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142daff70.h"
#include "unsorted/144313b30.h"
#include "unsorted/1443140d0.h"
#include "unsorted/144e6d7e0.h"

void class_1465c5e90__vf1_off1(struct s_144314050_0 *a1, struct s_14004dc20_0 *a2)
{
    uint32_t v1;
    struct s_144314050_32 *v2;
    uint64_t v3;

    v1 = a1->f0x10_32;
    sub_1443140d0(sub_144e6ea20(a2, 0), v1);
    if ((a1->f0x10_32 & 0xfffffffe) == 2) {
        v2 = (struct s_144314050_32 *)sub_144313b30(sub_144e6ea00(a2, 0));
        if (v2 != NULL) {
            v3 = v2->f0x3a8_64;
            if (((uint8_t)v3 & 8) != 0) {
                v2->f0x3a8_64 = v3 & 0xfffffffffffffff7;
            }
        }
    }
    return;
}
