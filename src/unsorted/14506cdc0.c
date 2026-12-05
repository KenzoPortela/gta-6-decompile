#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14506cdc0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/14049fe10.h"
#include "unsorted/144f52420.h"
#include "unsorted/14506ce90.h"

int32_t sub_14506cdc0(struct s_14506cdc0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    bool v1;
    uint16_t v2;
    uint32_t v3, v5, v7, v8;
    struct s_1400bf7d0_0 *v4;
    uint64_t v6;
    uint32_t local_48;
    uint32_t local_44;

    local_48 = a3;
    v1 = a4 == NULL;
    if (!v1) {
        *(uint64_u *)a4 = 0;
    }
    v2 = a1->f0x18_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = a2 & 0x3fffff;
    v4 = (struct s_1400bf7d0_0 *)a1->f0x10_64;
    v5 = 0xffffffff;
    v6 = v2;
    do {
        sub_144f52420(v4, &local_44);
        v7 = local_44 & 0x3fffff;
        if ((uint8_t)(v7 == 0x3fffff ? (uint32_t)(v3 == 0x3fffff) : (uint32_t)((v3 == v7) & (v3 != 0x3fffff))) != 1) goto continue_b6;
        v8 = v5 + 1;
        if (v8 != local_48) {
            v5 = v8;
            goto continue_b6;
        }
        if (v1) {
            return 1;
        }
        *(uint64_u *)a4 = sub_14506ce90(v4, 1);
        return 1;
    continue_b6:
        v4 = (void *)v4 + 72;
        v6 = v6 - 1;
    } while (v6 != 0);
    return 0;
}
