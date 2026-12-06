#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144314050.h"
#include "unsorted/140003340.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142daff70.h"
#include "unsorted/144313b30.h"
#include "unsorted/1443140d0.h"
#include "unsorted/144e6d7e0.h"

uint64_t class_1465c5e90__vf1_off1(struct s_144314050_0 *a1, struct s_14004dc20_0 *a2)
{
    uint32_t v1, v2;
    struct s_144314050_32 *v3;
    uint64_t v4;

    v1 = a1->f0x10_32;
    sub_1443140d0(sub_144e6ea20(a2, 0), v1);
    v2 = a1->f0x10_32 & 0xfffffffe;
    if (v2 != 2) {
        v3 = (struct s_144314050_32 *)(uint64_t)v2;
    } else {
        v3 = (struct s_144314050_32 *)sub_144313b30(sub_144e6ea00(a2, 0));
        if (v3 != NULL) {
            v4 = v3->f0x3a8_64;
            if (((uint8_t)v4 & 8) != 0) {
                v3->f0x3a8_64 = v4 & 0xfffffffffffffff7;
            }
        }
    }
    return (uint64_t)v3;
}
