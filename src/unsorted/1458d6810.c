#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d6810.h"
#include "unsorted/140001000.h"
#include "unsorted/1400064b0.h"
#include "unsorted/1409d4c00.h"
#include "unsorted/1410bee90.h"
#include "unsorted/1417773b0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/1457bdfd0.h"

int32_t sub_1458d6810(struct class_1463b0070 *a1, uint64_t a2)
{
    uint64_t rbx;
    uint8_t v1;
    uint64_t v2, v4, v6;
    struct s_1458d6810_32 *v3;
    struct class_1462fcaa0 *v5;

    v1 = *(uint8_t *)&g_149e43e46;
    if (v1 != 1) {
        return (rbx & 0xffffffffffffff00) | v1;
    }
    v2 = a1->f0x150_64;
    if ((v2 >> 36) & 1) {
        return (rbx & 0xffffffffffffff00) | v1;
    }
    v3 = (struct s_1458d6810_32 *)a1->f0x10_64;
    if (v3 == NULL || v3->f0x30_8 != 3) {
        return (rbx & 0xffffffffffffff00) | v1;
    }
    if ((v2 >> 35) & 1) {
        v4 = sub_144d9f7c0(v3->f0x9c_32);
        if (v4 != 0) {
            sub_1409d4f50(v4 + 8144, 64);
        }
    } else {
        v5 = (struct class_1462fcaa0 *)class_1462fcaa0__vf39((struct class_1462fcaa0 *)a1);
        sub_1417807f0(a1, (a2 & 0xffffffffffffff00) | 1, 0, (uint32_t)(uint64_t)v5);
    }
    v6 = a1->f0x150_64;
    if ((v6 & 0x1000000000) == 0) {
        a1->f0x150_64 = v6 | 0x1000000000;
    }
    return (rbx & 0xffffffffffffff00) | v1;
}
