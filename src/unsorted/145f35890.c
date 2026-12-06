#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f35890.h"
#include "unsorted/140997a10.h"
#include "unsorted/144d9a260.h"

void sub_145f35890(struct s_145f35890_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    a1->f0x414_32 = 0;
    v1 = a1->f0x418_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x410_32 = 0;
    a1->f0x418_64 = 0;
    sub_140997e00((void *)a1 + 160);
    sub_144d9c130(a1, 32); return;
}
