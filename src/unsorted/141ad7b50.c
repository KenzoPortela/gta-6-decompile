#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ad7b50.h"
#include "unsorted/140018ce0.h"
#include "unsorted/140034db0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"

void sub_141ad7b50(void *a1)
{
    struct s_141ad7b50_32 *v1;
    uint32_t v2;

    if (a1 == NULL) {
        return;
    }
    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            sub_144d9c130(v1, 64);
        }
    }
    sub_140018ce0(a1); return;
}
