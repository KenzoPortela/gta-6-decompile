#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14205b650.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/1403503d0.h"
#include "unsorted/1451db530.h"
#include "unsorted/145d961f0.h"

uint64_t sub_14205b650(struct s_14205b650_0 *a1)
{
    struct s_14205b650_32 *v1;

    v1 = (struct s_14205b650_32 *)sub_1403503d0(a1->f0x8_64);
    if (v1 != NULL) {
        v1 = (struct s_14205b650_32 *)sub_1451db530(v1->f0x9c_32);
        if (v1 != NULL) {
            return sub_145d961f0(a1, v1);
        }
    }
    return (uint64_t)v1;
}
