#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cac900.h"
#include "unsorted/140006410.h"
#include "unsorted/140048b50.h"
#include "unsorted/140048c90.h"
#include "unsorted/140643cd0.h"
#include "unsorted/141972c90.h"
#include "unsorted/1451d2260.h"

uint64_t sub_145cac900(void *a1)
{
    struct s_145cac900_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint64_t local_20;
    uint32_t local_14;

    v1 = (struct s_145cac900_32 *)sub_140048c90(sub_140643cd0(), a1, "fxdb", 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_1451d2260(v1, &local_14, 4);
        v3 = local_14;
        local_20 = 0;
        if (v3 != 0x35444753) {
            local_20 = sub_141972f70(v1->f0x0_64, v1->f0x8_64);
        } else {
            sub_1451d2260(v1, &local_20, 8);
        }
        sub_140048b50(v1);
        v2 = local_20;
    }
    return v2;
}
