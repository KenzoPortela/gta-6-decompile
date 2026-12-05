#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457f8640.h"
#include "unsorted/140001000.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/141460120.h"
#include "unsorted/141636520.h"
#include "unsorted/1416fe050.h"
#include "unsorted/1416fe190.h"
#include "unsorted/1419be330.h"

void sub_1457f8640(void *a1, struct s_1457f8640_1 *a2)
{
    struct s_1457f8640_32 *v1;
    struct s_1416fe190_0 *v2;

    if (a1 != NULL) {
        sub_1419be330(a1, a2->f0x18_32, a2->f0x1c_32);
    }
    v1 = (struct s_1457f8640_32 *)sub_141637000(a2->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1416fe190_0 *)sub_1408a1820(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_1416fe190(v2, 27); return;
        }
    }
    return;
}
