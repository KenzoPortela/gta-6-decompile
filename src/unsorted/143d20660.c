#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d20660.h"
#include "unsorted/140006c10.h"

int8_t sub_143d20660(struct s_143d20660_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_143d20660_32 *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)((void *)a1 + v2 + 16);
        if (v3 == NULL) goto continue_b5;
        if ((uint8_t)VCALL(v3, 0)(v3, 0xad173297)   == 0) goto continue_b5;
        v4 = VCALL(v3, 0)(v3, 0xad173297);
        if ((uint8_t)v4 == 0) {
            return 0;
        }
        return v3->f0x46_8;
    continue_b5:
        v2 = v2 + 8;
    } while ((uint64_t)v1 << 3 != v2);
    return 0;
}
