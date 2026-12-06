#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14405b5a0.h"
#include "unsorted/140787e30.h"
#include "unsorted/144d9a260.h"

void sub_14405b5a0(void *a1)
{
    struct s_14405b5a0_32 *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return;
    }
    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x22_16 != 0) {
        v2 = v1->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    sub_144d9c130(v1, 120); return;
}
