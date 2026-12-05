#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d676e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14019bd30.h"
#include "unsorted/1449c1710.h"
#include "unsorted/144a11c50.h"
#include "unsorted/1451a56d0.h"

void sub_143d676e0(struct s_1451a56d0_0 *a1, struct s_1449c1710_1 *a2)
{
    struct s_143d676e0_32 *v1;
    uint32_t v2;

    v1 = (struct s_143d676e0_32 *)sub_1451a56d0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xd0_32;
    if ((v2 & 0x7ff) == 551) {
        sub_144a11c50(a2); return;
    }
    if ((int32_t)(v2 << 21) >> 21 == 483) {
        sub_1449c1710(v1->f0x10_64, a2); return;
    }
    return;
}
