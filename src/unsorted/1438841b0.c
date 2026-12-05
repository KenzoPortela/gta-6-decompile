#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438841b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14546b690.h"

void sub_1438841b0(void *a1, struct s_1450caf90_0 *a2)
{
    struct s_1450cb0e0_0 *v1;
    void *v2;
    uint64_t local_18;

    local_18 = (uint64_t)a2;
    if (a2 == NULL) {
        v1 = NULL;
    } else {
        sub_1450caf90(a2, &local_18);
        v1 = (struct s_1450cb0e0_0 *)local_18;
    }
    v2 = a1 + 2424;
    if ((void *)v2 != &local_18) {
        sub_14546b690(v2, v1);
        v1 = (struct s_1450cb0e0_0 *)local_18;
    }
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &local_18);
    }
    return;
}
