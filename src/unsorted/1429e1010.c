#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429e1010.h"
#include "unsorted/1400fb700.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f61f30.h"

uint64_t sub_1429e1010(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1429e1010_32 *v1;
    uint32_t v2;
    uint8_t v3;
    void *v4, *v5, *v6;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_1429e1010_32 *)sub_144f61e80(&local_2c);
    v2 = local_2c;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1429e1010_32 *)sub_144f61f30(v2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = v1->f0x344_8;
    if (v3 == 7) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v3;
    }
    sub_144f61e80(&local_30);
    v1 = (struct s_1429e1010_32 *)sub_144f61f30(local_30);
    v4 = *(ptr_u *)((void *)v1 + 888);
    if (v4 != NULL) {
        v5 = a1 + 2848;
        for (;;) {
            v6 = *(ptr_u *)v5;
            if ((uint32_t)VCALL(v6, 1)(v6)   != 0) {
                v5 = v6 + 8;
            } else {
                break;
            }
        }
        v1 = (struct s_1429e1010_32 *)VCALL(v4, 16)(v4, v6 + 16, (uint8_t)a2 & (uint8_t)a3, a3, 0);
    }
    return (uint64_t)v1;
}
