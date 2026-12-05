#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418f83e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1404caea0.h"
#include "unsorted/1452da260.h"

uint64_t sub_1418f83e0(struct s_1452da260_0 *a1)
{
    struct s_1418f83e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1418f83e0_32 *)sub_1452da260(a1);
    if (v1 != NULL) {
        v2 = sub_1404cbce0((void *)v1 + 4256);
        if ((uint32_t)v2 != 2) {
            v1 = (struct s_1418f83e0_32 *)v2;
        } else {
            v1->f0x15b0_32 = 1;
            v1 = (struct s_1418f83e0_32 *)v2;
        }
    }
    return (uint64_t)v1;
}
