#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445e90e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1404874f0.h"

int8_t sub_1445e90e0(struct s_1445e90e0_0 *a1)
{
    struct s_1445e90e0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1445e90e0_32 *)a1->f0x28_64;
        if (v1->f0x90_32 == 19) {
            return (v1->f0x88_8 & 0x20) == 0;
        }
    }
    return 0;
}
