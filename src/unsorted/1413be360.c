#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413be360.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1413be3e0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f924c0.h"

int8_t sub_1413be360(struct s_1413be3e0_0 *a1, uint32_t a2)
{
    struct s_1413be360_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1413be360_33 *v4;
    struct s_1413be3e0_2 *v5;

    if (a2 > 9) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144da6540(v1->f0x9c_32);
    if (v2 != 0) {
        v3 = *(uint32_u *)(v2 + ((uint64_t)a2 << 2) + 5116);
        v4 = (struct s_1413be360_33 *)sub_144f1f810(v3);
        if (v4 != NULL) {
            v5 = (struct s_1413be3e0_2 *)sub_144f93d60(v4->f0x24_32, v4->f0x28_64, 145);
            if (v5 != NULL) {
                sub_1413be3e0(a1, v3, v5);
                return 1;
            }
        }
    }
    return 0;
}
