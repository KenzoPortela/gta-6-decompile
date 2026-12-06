#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14404fd30.h"
#include "unsorted/1400598b0.h"
#include "unsorted/14087d240.h"
#include "unsorted/144d9a260.h"

void sub_14404fd30(void *a1)
{
    struct s_14404fd30_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_14087d240(v1);
        v2 = v1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        sub_144d9c130(v1, 16);
        *(uint64_u *)a1 = 0;
    }
    return;
}
