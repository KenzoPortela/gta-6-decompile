#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14450d440.h"
#include "unsorted/140001000.h"
#include "unsorted/1404e1e90.h"
#include "unsorted/1438fd6c0.h"
#include "unsorted/1438fd730.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/145218c30.h"

void sub_14450d440(struct s_14450d440_0 *a1, uint32_t a2)
{
    struct s_14450d440_32 *v1;

    if (a1->f0x30_8 == 4) {
        v1 = (struct s_14450d440_32 *)sub_144dd11e0(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x305_8 = v1->f0x305_8 | 0x10;
            sub_145218c30(a1);
        }
    }
    if ((uint8_t)sub_1438fd6c0(a1, a2) == 0) {
        return;
    }
    sub_1438fd730(a1, a2); return;
}
