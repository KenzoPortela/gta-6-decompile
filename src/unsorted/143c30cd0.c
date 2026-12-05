#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c30cd0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/145162130.h"

void sub_143c30cd0(void *a1, struct s_143c30cd0_1 *a2)
{
    uint32_t v1;
    struct s_143c30cd0_32 *v2;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_143c30cd0_32 *)sub_145162130(a2->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x4c_32;
        }
    }
    *(uint32_u *)a1 = v1;
    return;
}
