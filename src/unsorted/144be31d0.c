#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be31d0.h"
#include "unsorted/140001000.h"
#include "unsorted/142d75890.h"
#include "unsorted/14396b580.h"
#include "unsorted/144eda820.h"
#include "unsorted/1450efd40.h"
#include "unsorted/145cd8570.h"

void sub_144be31d0(struct s_144be31d0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1;
    struct s_144be31d0_32 *v2;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    if (a3 == 0) {
        sub_145cd8570(sub_144eda820(v1), a2); return;
    }
    v2 = (struct s_144be31d0_32 *)sub_1450f21c0(v1);
    if (v2 != NULL) {
        if (sub_142d92800(v2) != 0) {
            sub_14396b720(v2->f0x30_64, a2, 1); return;
        }
    }
    return;
}
