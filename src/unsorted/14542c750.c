#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14542c750.h"
#include "unsorted/140007c20.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14017dc60.h"

void sub_14542c750(struct s_14542c750_0 *a1, struct s_14542c750_1 *a2)
{
    struct s_14542c750_1 *v1;

    if (a2 != NULL) {
        a2->f0x3c_32 = a2->f0x3c_32 + 1;
    }
    v1 = (struct s_14542c750_1 *)a1->f0x20_64;
    a1->f0x20_64 = (uint64_t)a2;
    if (v1 != NULL) {
        sub_14017dc60(v1, 1); return;
    }
    return;
}
