#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14154f9b0.h"
#include "unsorted/140032130.h"
#include "unsorted/14542c280.h"

void sub_14154f9b0(struct s_14154f9b0_0 *a1, struct s_14542c280_1 *a2)
{
    void *v1;
    uint64_t v2;

    sub_14542c280((void *)a1 + 112, a2);
    v1 = (void *)a1->f0x78_64;
    if (v1 == NULL) {
        v2 = 20;
    } else {
        v2 = VCALL(v1, 3)(v1);
    }
    a1->f0xc0_32 = v2;
    return;
}
