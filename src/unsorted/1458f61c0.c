#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458f61c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400f7490.h"
#include "unsorted/140d35050.h"
#include "unsorted/140dafa90.h"
#include "unsorted/145541130.h"

void sub_1458f61c0(struct s_1458f61c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1458f61c0_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1458f61c0_32 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            sub_1458f6210(sub_1400f7490(v3->f0x9c_32), a2); return;
        }
    }
    return;
}

void sub_1458f6210(struct s_140db01a0_0 *a1, uint32_t a2)
{
    sub_145541130();
    sub_140db01a0(a1, 1, a2); return;
}
