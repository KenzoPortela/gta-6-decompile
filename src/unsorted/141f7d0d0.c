#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f7d0d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/1413b4260.h"
#include "unsorted/1413b42f0.h"
#include "unsorted/1413b4310.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144fdb1c0.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/14542c280.h"

void sub_141f7d0d0(struct s_141f7d0d0_0 *a1)
{
    struct s_141f7d0d0_32 *v1;
    struct s_1413b42f0_0 *v2;
    struct s_1452dfd90_0 *v3;

    sub_1413b4310(a1, 3);
    v1 = (struct s_141f7d0d0_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = (struct s_1413b42f0_0 *)sub_144ef6280(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_1413b42f0(v2, 1, 3);
        }
    }
    sub_144fdb1c0((void *)a1 + 32, 0);
    sub_14542c280((void *)a1 + 8, 0);
    if (a1->f0x18_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v3 = (struct s_1452dfd90_0 *)a1->f0x18_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, (void *)a1 + 24);
        }
        a1->f0x18_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x0_32 = 1;
    return;
}
