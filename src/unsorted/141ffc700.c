#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ffc700.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140c42200.h"
#include "unsorted/141781930.h"

int8_t sub_141ffc700(struct s_141ffc700_0 *a1)
{
    struct s_141ffc700_32 *v1;

    if (a1->f0x4c_32 != 0) {
        v1 = (struct s_141ffc700_32 *)sub_140c42b70((void *)a1 + 72);
        if (v1 != NULL) {
            return v1->f0x14_8;
        }
    }
    return 0;
}
