#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f68e30.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003a10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/144da6540.h"

int32_t class_146199e10__vf12(uint64_t a1, uint64_t a2, void *a3)
{
    struct s_141f68e30_32 *v1;
    struct s_141f68e30_33 *v2;
    struct s_141f68e30_34 *v3;
    struct s_141f68e30_35 *v4;
    uint32_t v5;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 2;
    }
    v2 = *(ptr_u *)a3;
    v3 = (struct s_141f68e30_34 *)sub_144da6540(v1->f0x9c_32);
    if (v3 != NULL && v2 != NULL) {
        v4 = (struct s_141f68e30_35 *)v3->f0x10d8_64;
        if (v4 != NULL) {
            v5 = v4->f0x10_32;
            v2->f0x8_8 = v5 == 2 ? v5 : (uint32_t)(v5 == 1);
        }
    }
    return 2;
}
