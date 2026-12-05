#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443c04d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/144e4f2a0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1450e1d80.h"
#include "unsorted/14518c6d0.h"

uint64_t sub_1443c04d0(uint32_t a1, void *a2)
{
    struct s_1443c04d0_32 *v1;
    struct s_1443c04d0_33 *v2;
    uint64_t v3;

    v1 = (struct s_1443c04d0_32 *)sub_144eb3780(a1);
    if (v1 != NULL && (int8_t)v1->f0x14_8 <= -1) {
        v2 = (struct s_1443c04d0_33 *)sub_144e4f2a0(a1);
        if (v2 != NULL) {
            v3 = sub_1450e1d80((void *)v1 + 64, a2);
            if ((uint8_t)sub_1409713a0(v2, (uint32_t)v3) != 0) {
                return sub_14518cf10(v2->f0x9c_32);
            }
        }
    }
    return 0;
}
