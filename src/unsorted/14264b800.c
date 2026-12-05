#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14264b800.h"
#include "unsorted/140001000.h"
#include "unsorted/1400535c0.h"
#include "unsorted/144da6540.h"
#include "unsorted/1450a0c20.h"

int32_t sub_14264b800(struct s_14264b800_0 *a1)
{
    struct s_14264b800_32 *v1;
    struct s_14264b800_33 *v2;

    v1 = (struct s_14264b800_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14264b800_33 *)v1->f0x1078_64;
        if (v2 != NULL && v2->f0x1c0_32 == 0) {
            return sub_1450a0e20(a1, 0);
        }
    }
    return 0;
}
