#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145743530.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/140bac0e0.h"
#include "unsorted/140be6a90.h"
#include "unsorted/144e66b30.h"
#include "unsorted/144f1b6c0.h"

int32_t sub_145743530(struct s_140baec80_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_145743530_32 *v3;
    struct s_145743530_33 *v4;

    v1 = sub_140baec80(a1);
    if ((uint8_t)sub_144e66b80((uint16_t)v1, 0) == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14ab83d78;
        v4 = (struct s_145743530_33 *)sub_144f1ba00(v3->f0xc_32, v3->f0x10_64, (uint16_t)v1);
        if (v4 == NULL) {
            v2 = 0;
        } else {
            v2 = v4->f0x1d8_8;
        }
    }
    return v2;
}
