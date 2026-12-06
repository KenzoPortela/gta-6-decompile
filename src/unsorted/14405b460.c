#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14405b460.h"
#include "unsorted/1400598b0.h"
#include "unsorted/14087d240.h"
#include "unsorted/144d9a260.h"

void sub_14405b460(void *a1)
{
    struct s_14405b460_32 *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return;
    }
    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_14087d240(v1);
        v2 = v1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        sub_144d9c130(v1, 16); return;
    }
    return;
}
