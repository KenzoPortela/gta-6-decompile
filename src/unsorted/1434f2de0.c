#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434f2de0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14139f6b0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/1454d6430.h"

void sub_1434f2de0(struct s_1434f2de0_0 *a1, struct s_1454d6430_1 *a2)
{
    struct s_1434f2de0_32 *v1, *v2;

    v1 = (struct s_1434f2de0_32 *)a1->f0x1e8_64;
    if (v1 == NULL) {
        if (a2 == NULL) {
            return;
        }
        sub_1454d6430((void *)a1 + 488, a2); return;
    }
    VCALL(v1, 0)(v1, 1);
    if (a1->f0x1e8_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v2 = (struct s_1434f2de0_32 *)a1->f0x1e8_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, (void *)a1 + 488);
        }
        a1->f0x1e8_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    if (a2 == NULL) {
        return;
    }
    sub_1454d6430((void *)a1 + 488, a2); return;
}
