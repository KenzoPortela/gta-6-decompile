#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451e0ce0.h"
#include "unsorted/140001000.h"
#include "unsorted/1450e1b40.h"
#include "unsorted/1451e0d00.h"

void *sub_1451e0ce0(struct s_1451e0d00_0 *a1, uint32_t a2, struct s_1450e1b40_1 *a3)
{
    struct s_1451e0ce0_32 *v1;
    void *v2;

    v1 = (struct s_1451e0ce0_32 *)sub_1451e0d00(a1, a2, a3);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x10_64;
    } else {
        v2 = NULL;
    }
    return v2;
}
