#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430bff60.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140047dc0.h"
#include "unsorted/140196350.h"

int8_t sub_1430bff60(struct s_140047dc0_0 *a1, void *a2, struct s_1430bff60_2 *a3)
{
    void *v1;
    uint8_t v2, v3;

    *(uint64_u *)a2 = 0xffffffffffffffff;
    v1 = a2 + 4;
    a3->f0x0_64 = 0;
    v2 = (uint8_t)sub_140047dc0(a1, 0x4fb3fd73, a2);
    if (v2 != 0) {
        a3->f0x0_32 = 0x4fb3fd73;
    }
    v3 = (uint8_t)sub_140047dc0(a1, 0x7881cf0e, v1);
    if (v3 != 0) {
        a3->f0x4_32 = 0x7881cf0e;
    }
    return v2 & v3;
}
