#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14493ad80.h"
#include "unsorted/1405780c0.h"

void sub_14493ad80(void *a1, struct s_14493ad80_1 *a2)
{
    struct s_14493ad80_32 *v1;

    v1 = (struct s_14493ad80_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x128_8 = *(uint8_t *)a1;
    }
    return;
}
