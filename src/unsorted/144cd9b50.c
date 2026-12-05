#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cd9b50.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002d460.h"
#include "unsorted/140133b40.h"
#include "unsorted/141190330.h"

void sub_144cd9b50(struct s_144cd9b50_0 *a1, struct s_144cd9b50_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_140133b40(v1, local_28);
        sub_141190330(a1->f0x10_64, a3, local_28);
    }
    return;
}
