#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428dd2b0.h"
#include "unsorted/1416aa870.h"
#include "unsorted/1428dcf20.h"
#include "unsorted/1428dd020.h"
#include "unsorted/144d9a260.h"

void sub_1428dd2b0(uint64_t a1, struct s_1428dd2b0_1 *a2)
{
    uint64_t v1;

    sub_1428dcf20((void *)a2 + 280);
    sub_1428dd020((void *)a2 + 24);
    if (a2->f0x12_16 != 0) {
        v1 = a2->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
