#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f83460.h"
#include "unsorted/1414f5660.h"
#include "unsorted/144fa9440.h"

void sub_141f83460(void *a1, int32_t a2)
{
    void *v1;

    if (a2 <= 1) {
        v1 = a1 + (int64_t)a2 * 24;
        sub_144fa99a0(v1 + 184);
        *(uint32_u *)(v1 + 200) = 1;
        if (a2 == 0) {
            sub_1414f56d0(a1 + 352); return;
        }
    }
    return;
}
