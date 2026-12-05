#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414f54d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140031a00.h"
#include "unsorted/1401331f0.h"
#include "unsorted/1405e2810.h"
#include "unsorted/1410a9b90.h"
#include "unsorted/1414f5560.h"
#include "unsorted/144f68b80.h"

int32_t sub_1414f54d0(struct s_1401331f0_1 *a1, uint32_t a2)
{
    uint64_t rsi;
    struct s_1414f54d0_32 *v1;
    uint32_t v2;
    struct s_1414f54d0_33 *v3;
    uint8_t v4;
    uint64_t v5;
    void *v6;
    uint32_t local_24;

    v1 = (struct s_1414f54d0_32 *)sub_144f68b80(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1->f0xcc98_64 == (uint64_t)a1) {
        return v2;
    }
    sub_1401331f0(&local_24, a1);
    v3 = (struct s_1414f54d0_33 *)sub_1410a9d40(v1, local_24);
    v4 = v3->f0x1_8;
    if (v4 == 0) {
        return 0;
    }
    v5 = 0;
    do {
        v6 = (void *)v3 + v5;
        if ((*(uint8_t *)(v6 + 242) & 4) != 0) {
            if ((*(uint8_t *)sub_1414f5560(*(uint64_u *)(v6 + 352)) & 2) != 0) {
                return v2;
            }
        }
        v5 = v5 + 384;
    } while ((uint64_t)((uint32_t)v4 << 7) * 3 != v5);
    return 0;
}
