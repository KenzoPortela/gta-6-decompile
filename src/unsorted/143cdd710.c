#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cdd710.h"
#include "unsorted/140001000.h"
#include "unsorted/140a0f4a0.h"
#include "unsorted/140f31100.h"
#include "unsorted/141511b60.h"
#include "unsorted/1452da260.h"

void sub_143cdd710(struct s_1452da260_0 *a1, uint32_t a2)
{
    struct s_140f31100_0 *v1;
    void *v2;

    if (a1 != NULL) {
        v1 = (struct s_140f31100_0 *)sub_140a0f4b0(a2);
        if (v1 != NULL) {
            v2 = (void *)sub_1452da260(a1);
            if (v2 != NULL) {
                sub_141511b60(v2, v1, 1); return;
            }
        }
    }
    return;
}
