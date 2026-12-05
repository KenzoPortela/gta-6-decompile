#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456aa6b0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/144eb7c30.h"

void sub_1456aa6b0(struct s_1456aa6b0_0 *a1)
{
    uint32_t v1, v2;

    if (a1->f0x4c_32 != 0) {
        v1 = 0;
        do {
            sub_144eb7d80(a1, v1);
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < a1->f0x4c_32);
    }
    return;
}
