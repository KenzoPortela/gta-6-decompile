#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ce04a0.h"
#include "unsorted/14021fda0.h"
#include "unsorted/14060bd40.h"
#include "unsorted/1408b1720.h"
#include "unsorted/14546afb0.h"

uint64_t sub_145ce04a0(struct s_1408b19b0_0 *a1, int32_t a2)
{
    struct s_145ce04a0_32 *v1;

    v1 = (struct s_145ce04a0_32 *)sub_1408b19b0(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14546afb0(v1->f0x18_64);
}
