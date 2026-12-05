#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444f5020.h"
#include "unsorted/140084d70.h"
#include "unsorted/1419b36e0.h"
#include "unsorted/1429e1180.h"
#include "unsorted/144edb0d0.h"

void sub_1444f5020(void *a1, uint32_t a2)
{
    void *v1;
    struct s_144edb2c0_0 *v2;

    v1 = (void *)sub_1429e1180(a2);
    if (v1 != NULL) {
        v2 = (struct s_144edb2c0_0 *)sub_1419b3800(v1);
        if (v2 != NULL) {
            sub_144edb2c0(v2, a1, 0); return;
        }
    }
    *(uint128_t *)a1 = 0;
    return;
}
