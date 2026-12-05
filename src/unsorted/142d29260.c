#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d29260.h"
#include "unsorted/140080df0.h"
#include "unsorted/1419268d0.h"
#include "unsorted/145453850.h"

uint64_t sub_142d29260(void *a1)
{
    struct s_142d29260_32 *v1;

    v1 = (struct s_142d29260_32 *)sub_145453850(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1419268d0(v1->f0x20_64, v1->f0x28_16);
}
