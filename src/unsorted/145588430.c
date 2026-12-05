#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145588430.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/1409f3640.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/1453f8b90.h"

int8_t sub_145588430(struct s_145588430_0 *a1)
{
    struct s_145588430_32 *v1;
    struct s_145588430_33 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_145588430_32 *)sub_144dd11e0(a1->f0x9c_32);
    if (v1 != NULL && (v1->f0x304_8 & 2) == 0) {
        v2 = (struct s_145588430_33 *)sub_1453f8b90(v1);
        if (v2 != NULL) {
            return v2->f0x145_8;
        }
    }
    return 0;
}
