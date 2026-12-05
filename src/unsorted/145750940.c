#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145750940.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401ea900.h"
#include "unsorted/140b1c260.h"
#include "unsorted/1412f6600.h"

void sub_145750940(struct s_145750940_0 *a1, void *a2)
{
    struct s_145750940_32 *v1;
    struct s_140b1c7f0_0 *v2;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_145750940_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140b1c7f0_0 *)v1->f0x28_64;
    }
    if ((uint8_t)sub_140b1c7f0(v2) != 0) {
        sub_145750990(a1);
        sub_1412f69b0(a1, 0.0, 1, 0); return;
    }
    return;
}

int8_t sub_145750990(void *a1)
{
    uint8_t v1, v2, v4, v6, v7;
    void *v3, *v5;

    v1 = *(uint8_t *)(a1 + 4554);
    v2 = v1;
    if ((v1 & 1) == 0 || *(int8_t *)(a1 + 4553) <= -1) {
        return v2;
    }
    v3 = a1 + 4184;
    v4 = *(uint8_t *)v3;
    v5 = a1 + 4185;
    v6 = v1 >> 1;
    v2 = v6;
    v7 = (v4 == 5) & v6;
    if ((uint8_t)(v7 != 0 ? (uint32_t)*(uint8_t *)v5 : (uint32_t)v4) == 2) {
        if (v7 != 0) {
            *(uint8_t *)v5 = 1;
            return v6;
        }
        *(uint8_t *)v3 = 1;
    }
    return v2;
}
