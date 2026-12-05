#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144895ea0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400053d0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140863530.h"
#include "unsorted/14312c920.h"
#include "unsorted/143153db0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145f2c180.h"

int32_t sub_144895ea0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2;
    struct s_144895ea0_32 *v3;
    struct s_140240750_0 *v4;
    struct s_144895ea0_33 *v5;
    uint64_t local_20;

    if (((a2 == 0) | (a1 == 0)) != 0) {
        return 0;
    }
    sub_140004b40(&g_149fd6498);
    v1 = (uint32_t)sub_145f2c180(a1);
    if (v1 == -1) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)(((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + *(uint64_u *)&g_149fd6490) + 24);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_140240750_0 *)v3->f0x48_64;
            if (v4 == NULL) {
                v2 = 0;
            } else {
                sub_140240750(v4, &local_20, a2, 1, 0);
                v5 = (struct s_144895ea0_33 *)local_20;
                if (v5 == NULL) {
                    v2 = 0;
                } else if ((uint32_t)VCALL(v5, 6)(v5)   != 28) {
                    v2 = 0;
                } else {
                    v2 = v5->f0x128_32;
                }
            }
        }
    }
    sub_144d9dab0(&g_149fd6498);
    return v2;
}
