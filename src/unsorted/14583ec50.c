#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14583ec50.h"
#include "unsorted/140006c10.h"
#include "unsorted/1405dfdc0.h"
#include "unsorted/1406d7480.h"

uint64_t sub_14583ec50(struct s_14583ec50_0 *a1, struct s_14583ec50_1 *a2, uint8_t a3)
{
    struct s_14583ec50_32 *v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = (struct s_14583ec50_32 *)a2->f0x10_64;
        return sub_14583ec80(v1->f0x6c_32, v1->f0x70_64, a3);
    }
    v2 = a3;
    if (*(uint32_u *)(a1->f0x10_64 + 60) > a3) {
        v2 = v2 * 3;
    }
    return v2;
}

struct s_14583ec80_16 *sub_14583ec80(uint32_t a1, void *a2, uint8_t a3)
{
    return (struct s_14583ec80_16 *)sub_1406d7480(a1, a2, a3);
}
