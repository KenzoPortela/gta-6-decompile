#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ec2300.h"
#include "unsorted/1416aaf60.h"
#include "unsorted/144d9a260.h"

void sub_145ec2300(void *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2, *v3;

    v1 = 0;
    do {
        v2 = a1 + v1;
        *(ptr_u *)(v2 + 8) = (void *)&g_14632bac0;
        *(uint32_u *)(v2 + 20) = 0;
        v3 = v2 + 24;
        v4 = *(uint64_u *)v3;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        *(uint32_u *)(v2 + 16) = 0;
        *(uint64_u *)v3 = 0;
        v1 = v1 + 64;
    } while ((uint64_t)a2 << 6 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
