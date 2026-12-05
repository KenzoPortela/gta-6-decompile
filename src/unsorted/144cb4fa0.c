#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cb4fa0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002d460.h"
#include "unsorted/144781c30.h"
#include "unsorted/14489d160.h"

void sub_144cb4fa0(struct s_144cb4fa0_0 *a1, struct s_144cb4fa0_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_14489d1f0(v1, local_28);
        sub_144781c30(a1->f0x10_64, a3, local_28);
    }
    return;
}
