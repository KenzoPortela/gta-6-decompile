#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f7be60.h"
#include "unsorted/140001000.h"
#include "unsorted/141143180.h"
#include "unsorted/141aaa5a0.h"
#include "unsorted/141d8e120.h"
#include "unsorted/1427717f0.h"
#include "unsorted/1427a4a80.h"
#include "unsorted/144e58ce0.h"

int32_t sub_142f7be60(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    struct s_142f7be60_32 *v1;
    void *v2;
    uint32_t v3, v4, v5;
    uint64_t v6;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[8];

    v1 = (struct s_142f7be60_32 *)sub_144e59150(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x58_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        return 0;
    }
    sub_141aaa7a0(&local_3c, v3, 0);
    sub_141143180(&local_40, v3, local_3c);
    v4 = local_40;
    if ((uint16_t)v4 == 0xffff) {
        return 0;
    }
    v5 = a5;
    if (v5 == 0) {
        if ((uint8_t)a2 == 0) {
            v6 = sub_142777040(a3, v4);
        } else {
            *(uint32_u *)local_38 = a3;
            *(uint32_u *)&local_38[4] = a4;
            v6 = sub_141d8e120(local_38, v4, 0, 0);
        }
    } else {
        v6 = sub_1427a4a80(v4, v5, 0);
    }
    return v6;
}
