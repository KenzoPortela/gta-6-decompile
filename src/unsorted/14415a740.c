#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14415a740.h"
#include "unsorted/14047ee80.h"

uint64_t sub_14415a740(struct s_14415a740_0 *a1, uint64_t a2)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)a1->f0x478_64;
        if (v1 != NULL) {
            return VCALL(v1, 2)(v1, a2);
        }
    }
    return 0xffffffff;
}
