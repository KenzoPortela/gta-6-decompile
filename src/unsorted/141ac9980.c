#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ac9980.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140560460.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1450e1d80.h"
#include "unsorted/1451edd10.h"

int32_t sub_141ac9980(struct s_141ac9980_0 *a1)
{
    struct s_141ac9980_32 *v1;
    struct s_141ac9980_33 *v2;
    struct s_141ac9980_34 *v3;
    uint64_t v4;
    struct s_141ac9980_35 *v5;

    if ((uint8_t)sub_1405607d0(a1, 0) != 0) {
        return 0;
    }
    v1 = (struct s_141ac9980_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141ac9980_33 *)v1->f0x898_64;
    if (((v2 != NULL) & (v1->f0x10_8 >> 5)) == 1) {
        v3 = (struct s_141ac9980_34 *)sub_144eb3780(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = sub_1450e1d80((void *)v3 + 64, a1);
            v5 = (struct s_141ac9980_35 *)sub_1451eddb0(v3->f0x8_64, (uint32_t)v4);
            if (v5 != NULL) {
                return ((uint64_t)v3 & 0xffffffffffffff00) | ((v5->f0x1d_8 & 0x40) >> 6);
            }
        }
    }
    return 0;
}
