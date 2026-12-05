#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142107af0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140989c90.h"
#include "unsorted/1411ba140.h"
#include "unsorted/141223540.h"
#include "unsorted/1412dd070.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/145450f20.h"
#include "unsorted/145b7e4e0.h"

void sub_142107af0(struct class_146657060 *a1)
{
    struct s_142107af0_32 *v1;
    struct s_140004b40_0 *v2;
    uint32_t v3;
    struct s_142107af0_33 *v4;

    v1 = (struct s_142107af0_32 *)a1->f0x10_64;
    v2 = (struct s_140004b40_0 *)sub_141223540(v1->f0x9c_32, 1);
    if (v2 == NULL) {
        return;
    }
    v3 = 0;
    do {
        if ((uint8_t)((struct class_146651560 *)((struct class_146651560 *)a1))->vf78() == 0) goto continue_b3;
        if ((uint32_t)sub_145450f20(v2, v3) == 0) goto continue_b3;
        if ((v3 & 0x1e) == 8) {
            v4 = (struct s_142107af0_33 *)sub_1450f21c0(v1->f0x9c_32);
            if (v4 == NULL) goto continue_b3;
            if ((uint8_t)sub_144ead4e0(v4->f0x8_64, ((void *)(v4->f0x28_64))) != 0) {
                sub_145b7e4e0(a1, v1);
            }
        } else {
            sub_1412dd3d0(v2, v3, 0);
        }
    continue_b3:
        v3 = v3 + 1;
    } while (v3 != 18);
    return;
}
