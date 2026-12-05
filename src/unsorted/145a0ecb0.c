#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a0ecb0.h"
#include "unsorted/14031f560.h"
#include "unsorted/140787a70.h"
#include "unsorted/141517f60.h"
#include "unsorted/1422ccef0.h"

void sub_145a0ecb0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_141517f60_0 *v1;

    v1 = *(ptr_u *)&g_149e24da8;
    if (v1 != NULL) {
        sub_145a0ecd0(a1, a2, v1, a3); return;
    }
    return;
}

int8_t sub_145a0ecd0(void *a1, uint64_t a2, struct s_141517f60_0 *a3, uint32_t a4)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    if (v1 != (uint32_t)a2) {
        sub_1422cd780(a1, (uint32_t)a2, a3, a4);
        a2 = (uint32_t)a2;
    }
    return v1 != (uint32_t)a2;
}
