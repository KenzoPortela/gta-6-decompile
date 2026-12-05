#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442aebf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400708d0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1418f83c0.h"
#include "unsorted/1420bcec0.h"
#include "unsorted/14266d3d0.h"
#include "unsorted/1442aea70.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1452da260.h"
#include "unsorted/145867f20.h"

void class_1465d0c60::vf4()
{
    struct s_1442aebf0_32 *v1;
    struct s_1442aebf0_33 *v2;
    struct s_1442aebf0_34 *v3;
    uint32_t v4, v12, v13, v14;
    void *v5, *v11;
    uint64_t v6, v10;
    struct s_1442aebf0_35 *v7;
    struct s_1452da260_0 *v8;
    struct s_140872980_1 *v9;

    v1 = (struct s_1442aebf0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442aebf0_33 *)this->f0x8_64;
    v3 = (struct s_1442aebf0_34 *)v1->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b7;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        do {
            v7 = ((struct s_14020e2e0_33 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b6;
            if ((uint8_t)VCALL(v7, 0)(v7, 0x24e7293a)   == 0) goto continue_b6;
            v8 = (struct s_1452da260_0 *)sub_144e6ea00(((struct s_14004dc20_0 *)(v7->f0x20_64)), v2->f0x10_32);
            if (v8 == NULL) {
                return;
            }
            v9 = (struct s_140872980_1 *)sub_14266e880(v2->f0x18_32);
            if (v9 == NULL) {
                return;
            }
            v10 = ((uint64_t)(sub_1452da260(v8)));
            if (v10 == 0) {
                return;
            }
            v11 = (void *)(v10 + 7024);
            v12 = (uint32_t)v2->f0x1d_8 ^ 1;
            sub_1458682b0(((struct s_14081c390_0 *)(v11)), v12, v9, 0);
            sub_1418f83c0(((struct s_14081c390_0 *)(v11)), v12, v2->f0x1c_8);
            v13 = v2->f0x14_32;
            this->f0x18_32 = v13;
            if (v13 == 0) {
                return;
            }
            v14 = *(uint32_u *)&g_14a943768;
            this->f0x1c_32 = v14 + (v14 == 0);
            return;
        continue_b6:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_b7:
        v3 = (struct s_1442aebf0_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return;
}
