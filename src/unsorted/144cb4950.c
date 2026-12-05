#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cb4950.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002d460.h"
#include "unsorted/141b84020.h"
#include "unsorted/144781bc0.h"

void sub_144cb4950(struct s_144cb4950_0 *a1, struct s_144cb4950_1 *a2, uint32_t a3)
{
    struct s_144cb4950_32 *v1;
    uint32_t local_1c;

    v1 = (struct s_144cb4950_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_140019da0(v1->f0xb50_32, &local_1c);
    sub_144781bc0(a1->f0x10_64, a3, local_1c); return;
}
