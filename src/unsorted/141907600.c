#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141907600.h"
#include "unsorted/1400fb700.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1454bfed0.h"

uint64_t sub_141907600(void *a1, uint32_t a2)
{
    struct s_141907600_32 *v1;
    uint32_t v2, v3, v6;
    uint8_t v4, v5;
    uint32_t local_1c;

    v1 = (struct s_141907600_32 *)sub_1454bfed0(&local_1c, a2);
    v2 = local_1c;
    if (v2 == 0) {
        v3 = 0;
        *(uint32_u *)a1 = v3;
        return (uint64_t)v1;
    }
    v1 = (struct s_141907600_32 *)sub_144f61f30(v2);
    if (v1 == NULL) {
        v3 = 0;
        *(uint32_u *)a1 = v3;
        return (uint64_t)v1;
    }
    v4 = v1->f0x344_8;
    if (v4 == 7) {
        v3 = 0;
        v1 = (struct s_141907600_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v4);
        *(uint32_u *)a1 = v3;
        return (uint64_t)v1;
    }
    v1 = (struct s_141907600_32 *)sub_144f61f30(local_1c);
    if (v1->f0x344_8 == 4 || v1->f0x344_8 == 5) {
        v3 = 0;
    } else {
        v5 = v1->f0x344_8;
        if (v5 == 6) {
            v3 = 0;
            v1 = (struct s_141907600_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v5);
        } else {
            v6 = local_1c;
            v1 = (struct s_141907600_32 *)sub_144f61f30(v6);
            v3 = *(uint8_t *)((void *)v1 + 920) != 0 ? v6 : 0;
        }
    }
    *(uint32_u *)a1 = v3;
    return (uint64_t)v1;
}
