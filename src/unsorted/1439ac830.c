#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439ac830.h"
#include "unsorted/1404bd6c0.h"
#include "unsorted/142d9bc50.h"
#include "unsorted/144e23700.h"

void sub_1439ac830(void *a1, uint32_t a2)
{
    struct s_1439ac830_32 *v1;
    void *v2;

    v1 = (struct s_1439ac830_32 *)sub_144e23bb0(a2);
    if (v1 != NULL && (v1->f0x10_8 & 1) != 0) {
        v2 = (void *)sub_142d9bc50(v1->f0x234_32);
        if (v2 != NULL) {
            sub_1404bd6c0(v2, a1); return;
        }
    }
    *(uint32_u *)a1 = 0;
    return;
}
