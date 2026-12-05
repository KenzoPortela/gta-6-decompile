#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d34420.h"
#include "unsorted/140001000.h"
#include "unsorted/14016d020.h"
#include "unsorted/140de50d0.h"
#include "unsorted/144da6540.h"

void sub_142d34420(uint64_t a1, struct s_142d34420_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    struct s_142d34420_32 *v5;
    struct s_142d34420_33 *v6;

    v1 = a5;
    v2 = a2->f0x9c_32;
    v3 = sub_140de5ee0(v2);
    if (v3 == 0) {
        v4 = v2;
    } else {
        *(uint32_u *)(v3 + (uint64_t)v1 * 1392 + 1308) = *(uint32_u *)&g_14abbef40;
        v4 = a2->f0x9c_32;
    }
    v5 = (struct s_142d34420_32 *)sub_144da6540(v4);
    if (v5 != NULL) {
        v6 = (struct s_142d34420_33 *)v5->f0x2788_64;
        if (v6 != NULL) {
            v6->f0x70_8 = 1;
        }
    }
    return;
}
