#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142084930.h"
#include "unsorted/140007b80.h"
#include "unsorted/140051d40.h"
#include "unsorted/140350170.h"
#include "unsorted/144e72170.h"

int32_t sub_142084930(struct s_142084930_0 *a1)
{
    uint64_t v1, v2;
    struct s_142084930_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_142084930_32 *)sub_140350170(local_10);
        if (v3 != NULL && v3->f0x30_8 == 3) {
            return sub_144e72530(v3->f0x9c_32);
        }
    }
    return 0;
}
