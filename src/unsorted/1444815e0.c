#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444815e0.h"
#include "unsorted/1400fb700.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1454bfed0.h"

uint64_t sub_1444815e0(uint32_t a1)
{
    struct s_1444815e0_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;
    uint32_t local_c;

    v1 = (struct s_1444815e0_32 *)sub_1454bfed0(&local_c, a1);
    v2 = local_c;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1444815e0_32 *)sub_144f61f30(v2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = v1->f0x344_8;
    if (v3 == 7) {
        v1 = (struct s_1444815e0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v3);
    } else {
        v4 = local_c;
        if (*(uint32_u *)(sub_144f61f30(v4) + 936) != 0) {
            v1 = (struct s_1444815e0_32 *)sub_144f61f30(v4);
            if (*(uint32_u *)((void *)v1 + 936) != 3) {
                return (uint64_t)v1;
            }
        }
        v1 = (struct s_1444815e0_32 *)sub_144f61f30(v4);
        *(uint32_u *)((void *)v1 + 936) = 3;
        *(uint8_t *)((void *)v1 + 925) = 0;
    }
    return (uint64_t)v1;
}
