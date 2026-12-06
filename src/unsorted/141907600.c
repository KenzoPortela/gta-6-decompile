#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141907600.h"
#include "unsorted/1400fb700.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1454bfed0.h"

void sub_141907600(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v5;
    struct s_141907600_32 *v3;
    uint64_t v4;
    uint32_t local_1c;

    sub_1454bfed0(&local_1c, a2);
    v1 = local_1c;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = (struct s_141907600_32 *)sub_144f61f30(v1);
    if (v3 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    if (v3->f0x344_8 == 7) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v4 = sub_144f61f30(local_1c) + 836;
    if (*(uint8_t *)v4 == 4 || *(uint8_t *)v4 == 5) {
        v2 = 0;
    } else if (*(uint8_t *)v4 == 6) {
        v2 = 0;
    } else {
        v5 = local_1c;
        v2 = *(uint8_t *)(sub_144f61f30(v5) + 920) != 0 ? v5 : 0;
    }
    *(uint32_u *)a1 = v2;
    return;
}
