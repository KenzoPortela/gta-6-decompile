#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14483af90.h"
#include "unsorted/140007210.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/140276920.h"
#include "unsorted/140521ee0.h"
#include "unsorted/144f82a00.h"
#include "unsorted/1456cffc0.h"
#include "unsorted/145f2ab70.h"

int32_t sub_14483af90(struct s_14483af90_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v7, *v9;
    struct s_14483af90_32 *v3;
    uint64_t v4;
    struct s_145f2ab70_1 *v5;
    uint8_t v6;
    uint16_t v8, v10;

    sub_1400fd6e0(a1);
    v1 = a1->f0x28_32;
    v2 = (void *)a1->f0x30_64;
    v3 = (struct s_14483af90_32 *)sub_1456cffc0(v1, v2, a2, 0x2c00000000000000);
    if (v3 == NULL) {
        sub_140522430(a1);
        return (a2 & 0xffffffffffffff00) | (uint8_t)(v3 != NULL);
    }
    v4 = v3->f0x8_64;
    if ((uint16_t)(v4 >> 26) == 0) {
        v5 = (struct s_145f2ab70_1 *)sub_1456cffc0(v1, v2, a2, 0x2c00000000000000);
        if (v5 != NULL) {
            sub_145f2ab70((void *)a1 + 40, v5);
        }
        sub_140276920((void *)a1 + 56, ((uint32_t)v4 & 0x3ffffff) + a1->f0x48_64, (uint32_t)v4, 11);
    } else {
        v3->f0x8_64 = (v4 & 0x3fffffffffffffff) + 0x4000000000000000;
        if ((uint16_t)(v4 >> 42) == 0xffff || a1->f0x50_32 == 0) {
            v6 = 0;
        } else {
            v7 = (void *)a1->f0x68_64;
            v8 = v4 >> 42;
            v6 = 0;
            do {
                v9 = v7 + ((uint32_t)v8 << 4);
                v10 = *(uint16_u *)(v9 + 8);
                v6 = v6 | *(uint8_t *)(*(uint64_u *)v9 + 16);
                v8 = v10;
            } while (v8 != 0xffff);
        }
        sub_144f82a00(a1, a2, 2, 11, v6);
    }
    sub_140522430(a1);
    return (a2 & 0xffffffffffffff00) | (uint8_t)(v3 != NULL);
}
