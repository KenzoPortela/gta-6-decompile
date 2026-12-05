#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14525fbc0.h"
#include "unsorted/140151c40.h"
#include "unsorted/14503d800.h"
#include "unsorted/14525fc10.h"

void sub_14525fbc0(void *a1, struct s_14503e5b0_0 *a2)
{
    struct s_14503e5b0_0 *v1;

    if (a2 != NULL) {
        sub_14503e5b0(a2);
    }
    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_14525fc10(v1);
    }
    *(ptr_u *)a1 = a2;
    return;
}
