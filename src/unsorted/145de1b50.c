#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145de1b50.h"
#include "unsorted/140f130f0.h"
#include "unsorted/144d9a260.h"

void sub_145de1b50(void)
{
    struct s_145de1b50_32 *v1;

    v1 = (struct s_145de1b50_32 *)sub_144d9c160(96);
    if (v1 != NULL) {
        v1->f0x38_32 = 0;
        v1->f0x10_64 = 0;
        *(uint128_u *)v1 = 0;
    }
    return;
}
