#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be4540.h"
#include "unsorted/140040510.h"
#include "unsorted/1400fb700.h"
#include "unsorted/140cb5b20.h"
#include "unsorted/1417caca0.h"
#include "unsorted/1429d5ef0.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f61f30.h"

uint64_t sub_144be4540(int32_t a1)
{
    struct s_144be4540_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;
    uint32_t local_14;

    v1 = (struct s_144be4540_32 *)sub_144f61e80(&local_14);
    v2 = local_14;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144be4540_32 *)sub_144f61f30(v2);
    if (v1 != NULL) {
        v3 = v1->f0x344_8;
        v1 = (struct s_144be4540_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v3);
        if (a1 >= 1 && v3 != 7) {
            v4 = *(uint8_t *)(sub_144f61f30(local_14) + 945) + (uint32_t)a1;
            return sub_144be45a0(v4);
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_144be45a0(uint32_t a1)
{
    struct s_144be45a0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint32_t local_1c;

    sub_144f61e80(&local_1c);
    v1 = (struct s_144be45a0_32 *)sub_144f61f30(local_1c);
    if (v1 != NULL) {
        v2 = v1->f0x3b1_8;
        v3 = a1 - v2;
        if (a1 <= v2) {
            v1 = (struct s_144be45a0_32 *)(uint64_t)v3;
        } else {
            *(uint32_u *)&g_14a9ec590 = *(uint32_u *)&g_14a9ec590 + v3;
            v4 = sub_1417cafa0(v1, a1);
            if ((int32_t)a1 > (int32_t)v2) {
                return sub_1429d5ef0(v1);
            }
            v1 = (struct s_144be45a0_32 *)v4;
        }
    }
    return (uint64_t)v1;
}
