#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437393b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1406b0350.h"
#include "unsorted/14106ab00.h"
#include "unsorted/142e8f850.h"
#include "unsorted/143739360.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/145071840.h"
#include "unsorted/14526f780.h"
#include "unsorted/145310bd0.h"
#include "unsorted/145338810.h"

void class_1464ed3f0::vf1(void *a2)
{
    struct s_14004dc20_0 *v1;
    struct s_1437393b0_32 *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_1437393b0_33 *v5;
    struct s_1437393b0_34 *v7;
    struct s_145310bd0_0 *v8;
    uint8_t local_a8[16];
    uint8_t local_98[64];
    uint8_t local_58[64];

    v1 = (struct s_14004dc20_0 *)VCALL(a2, 1)(a2);
    v2 = (struct s_1437393b0_32 *)sub_144e6ea00(v1, this->f0x8_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = sub_14526f780(v3);
    if (v4 == 0 || this->f0xc_32 != 0xbef83f1b) {
        return;
    }
    v5 = (struct s_1437393b0_33 *)sub_1406b0350(v3);
    if (v5 == NULL) {
        return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_98)));
    v6 = v5->f0x9c_32;
    v7 = (struct s_1437393b0_34 *)sub_14106b3a0(v6);
    if (v7 == NULL) {
        v8 = (struct s_145310bd0_0 *)sub_144fbbe70(v6);
        sub_145310bd0(v8, local_58);
        sub_145310bd0(v8, local_58);
        class_1462e6510__vf70((struct class_1462e6510 *)v5, local_58);
    } else {
        VCALL(&v7->f0x10_64, 5)(((char *)((void *)v7)) + 16, local_a8);
        sub_145338810(((struct s_1401013c0_1 *)(local_98)), local_a8);
    }
    sub_142e8f850(((struct s_142e8f850_0 *)(v4 + 5408)), ((struct s_14048a690_39 *)(local_98)));
    return;
}
