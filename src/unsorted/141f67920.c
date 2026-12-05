#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f67920.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140a04100.h"
#include "unsorted/140f6c490.h"

int32_t sub_141f67920(struct s_140f6c4d0_0 *a1, void *a2, uint16_t a3, struct s_141f67920_3 *a4)
{
    struct s_140f6c5b0_2 *v1;

    v1 = (struct s_140f6c5b0_2 *)sub_140f6c4d0(a1, a3);
    if (v1 == NULL || a4->f0x8e_8 != 1) {
        return 0;
    }
    return sub_140f6c5b0(a1, a2, v1, a4);
}
