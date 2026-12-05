#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443e3e50.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400fabc0.h"
#include "unsorted/1443e3e10.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144efd1d0.h"
#include "unsorted/145109ec0.h"

int32_t class_1465ff9f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144efd1d0_0 *v1;
    struct s_1443e3e50_32 *v2;
    struct s_1443e3e50_33 *v3;
    uint32_t v4;
    struct s_1443e3e50_34 *v5;

    v1 = (struct s_144efd1d0_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443e3e50_32 *)sub_144efd1d0(v1, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = NULL;
    do {
        v4 = v2->f0x9c_32;
        v5 = (struct s_1443e3e50_34 *)sub_145112f90(v4);
        if (v5 != NULL) {
            v3 = (struct s_1443e3e50_33 *)v5->f0x10_64;
        }
        v2 = (struct s_1443e3e50_32 *)sub_144de6230(v4);
    } while (v2 != NULL && ((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1);
    if (v3 != NULL) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v3->f0x8_32 == 6);
    }
    return 0;
}
