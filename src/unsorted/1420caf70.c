#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420caf70.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007d30.h"
#include "unsorted/140308b50.h"
#include "unsorted/1403d5b30.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da1090.h"

int32_t sub_1420caf70(struct s_1420caf70_0 *a1, struct s_1420caf70_1 *a2)
{
    void *v1;
    uint32_t v2, v4;
    int32_t v3;
    uint8_t local_2c[4];

    v1 = (void *)a1 + 48;
    sub_140004b40(v1);
    v2 = a1->f0x28_32;
    if (((a2 == NULL) | (v2 == 0)) == 0) {
        v3 = a1->f0x2c_32;
        if (v3 != -1 && v3 < (int32_t)a2->f0x1d4_32) {
            if (*(uint32_u *)(sub_144da1090(a2, (uint32_t)v3, local_2c) + 28) == v2) {
                v4 = v3;
                sub_144d9dab0(v1);
                return v4;
            }
        }
        a1->f0x2c_32 = 0xffffffff;
        sub_1403d5b30(a2, v2, (void *)a1 + 44);
        v4 = a1->f0x2c_32;
    } else {
        a1->f0x2c_32 = 0xffffffff;
        v4 = 0xffffffff;
    }
    sub_144d9dab0(v1);
    return v4;
}
