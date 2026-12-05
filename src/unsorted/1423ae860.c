#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423ae860.h"
#include "unsorted/14031f560.h"
#include "unsorted/140787a70.h"
#include "unsorted/1414f55e0.h"
#include "unsorted/141517f60.h"

void sub_1423ae860(void *a1, uint32_t a2)
{
    struct s_141517f60_0 *v1;
    uint8_t local_1c[4];

    if (*(uint32_u *)a1 != a2) {
        *(uint32_u *)a1 = a2;
        v1 = *(ptr_u *)&g_149e24da8;
        if (v1 != NULL) {
            sub_1414f55e0(local_1c);
            sub_141517f60(v1, a1, local_1c, 2);
        }
    }
    return;
}
