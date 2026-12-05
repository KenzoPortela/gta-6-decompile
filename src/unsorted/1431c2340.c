#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c2340.h"
#include "unsorted/140001000.h"
#include "unsorted/1404f8590.h"
#include "unsorted/144d9a260.h"

void sub_1431c2340(void)
{
    struct s_1431c2340_32 *v1;

    v1 = (struct s_1431c2340_32 *)sub_144d9c160(36);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        *(uint128_u *)v1 = 0;
        sub_1404f8e80((void *)v1 + 24);
    }
    return;
}
