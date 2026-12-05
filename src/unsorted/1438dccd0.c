#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438dccd0.h"
#include "unsorted/140001000.h"
#include "unsorted/1450bb4a0.h"

void sub_1438dccd0(struct s_1438dccd0_0 *a1)
{
    struct s_1438dccd0_32 *v1;
    void *v2;

    v1 = (struct s_1438dccd0_32 *)a1->f0x48_64;
    if (((v1 == NULL) | ((a1->f0x154_8 & 1) == 0)) == 0) {
        v2 = (void *)sub_1450bb780(v1->f0x9c_32);
        if (v2 != NULL) {
            VCALL(v2, 29)(v2, a1); return;
        }
    }
    return;
}
