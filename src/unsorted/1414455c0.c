#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414455c0.h"
#include "unsorted/141392060.h"
#include "unsorted/1414455f0.h"
#include "unsorted/14532e230.h"

void sub_1414455c0(void *a1)
{
    struct s_1414455c0_32 *v1;
    struct s_1414455f0_0 *v2;

    v1 = (struct s_1414455c0_32 *)sub_14532e230(a1 + 16);
    if (v1 != NULL) {
        v2 = (struct s_1414455f0_0 *)v1->f0x1008_64;
        if (v2 != NULL) {
            sub_1414455f0(v2); return;
        }
    }
    return;
}
