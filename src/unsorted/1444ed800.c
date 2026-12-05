#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444ed800.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/143c73a90.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eb7510.h"

void sub_1444ed800(struct s_1444ed800_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_143c73a90_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_143c73a90_0 *)sub_144eb7510(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1616), 414);
        if (v1 != NULL) {
            sub_143c73a90(v1, a2, a3); return;
        }
    }
    return;
}
