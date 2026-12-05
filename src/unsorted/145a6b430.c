#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a6b430.h"
#include "unsorted/140001000.h"
#include "unsorted/1418af5e0.h"
#include "unsorted/1458fb150.h"

void sub_145a6b430(struct s_1418af6c0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_145a6b460(a1, a2);
    sub_1418af5e0(a1, a2, (uint32_t)v1); return;
}

uint64_t sub_145a6b460(struct s_1458fb4b0_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_1458fb4b0(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 2)(v1);
}
