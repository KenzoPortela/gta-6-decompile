#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa8490.h"
#include "unsorted/140007b80.h"
#include "unsorted/140080df0.h"
#include "unsorted/140d35050.h"
#include "unsorted/145069f10.h"

int32_t sub_144aa8490(struct s_144aa8490_0 *a1)
{
    uint64_t v1, v2;
    struct s_144aa8490_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa8490_32 *)sub_140d35050(local_10);
        if (v3 != NULL) {
            return sub_14506c670(v3->f0x20_64, v3->f0x9c_32);
        }
    }
    return 0;
}
