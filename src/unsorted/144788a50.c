#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144788a50.h"
#include "unsorted/140001000.h"
#include "unsorted/14003bd80.h"
#include "unsorted/144e28db0.h"

int8_t sub_144788a50(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_144788a50_32 *v1;

    v1 = (struct s_144788a50_32 *)sub_144e28fc0(a1, a2, 23);
    if (v1 != NULL) {
        *(uint64_u *)a3 = v1->f0x10_64;
    }
    return v1 != NULL;
}
