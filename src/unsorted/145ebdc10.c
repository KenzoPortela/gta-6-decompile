#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ebdc10.h"

uint64_t sub_145ebdc10(struct s_145ebdc10_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    bool v3;

    v1 = (void *)a1->f0x10_64;
    v2 = *(uint64_u *)v1;
    v3 = v2 == 0;
    *(uint64_u *)v1 = v3 ? (uint64_t)a2 : v2;
    if (-v2 != 0) {
        __trap("bp");
    }
    a1->f0x2_16 = a1->f0x2_16 + 1;
    return v3 ? 0 : v2;
}
