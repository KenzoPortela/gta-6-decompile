#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14141d510.h"
#include "unsorted/140001000.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452dfc40.h"

uint64_t sub_14141d510(struct s_14141d510_0 *a1)
{
    struct s_14141d510_32 *v1, *v2;
    struct s_1450cb0e0_0 *v3;

    v1 = (struct s_14141d510_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        sub_1452dfc40((void *)a1 + 8, 0);
        v2 = (struct s_14141d510_32 *)a1->f0x8_64;
        if (v2 != NULL) {
            sub_1450cb0e0(v2, (void *)a1 + 8);
        }
    }
    a1->f0x8_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)a1->f0x0_64;
    if (v3 != NULL) {
        v3 = (struct s_1450cb0e0_0 *)sub_1450cb0e0(v3, a1);
    }
    a1->f0x0_64 = 0;
    return (uint64_t)v3;
}
