#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141741680.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/144eae470.h"
#include "unsorted/145227760.h"

uint64_t sub_141741680(void *a1)
{
    struct s_141741680_32 *v1;
    uint64_t local_10;

    sub_145227d00(a1 + 80, &local_10);
    v1 = (struct s_141741680_32 *)local_10;
    if (v1 == NULL) {
        return 0;
    }
    return sub_144eae890(v1->f0x110_32);
}
