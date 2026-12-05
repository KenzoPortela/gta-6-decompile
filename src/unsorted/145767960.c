#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145767960.h"
#include "unsorted/140001000.h"
#include "unsorted/1406d3250.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e92640.h"

int32_t sub_145767960(struct s_145767960_0 *a1, void *a2)
{
    struct s_145767960_32 *v1;
    uint32_t v2, v7;
    int32_t v3, v6;
    void *v4;
    uint64_t v5;

    *(uint32_u *)a2 = 0xffffffff;
    v1 = (struct s_145767960_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint32_t)sub_144e92640((void *)v1 + 288, 366);
    if (v2 == -1) {
        return 0;
    }
    v3 = v1->f0x28c_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = (void *)v1 + 656;
    v5 = v3;
    do {
        if ((*(uint32_u *)v4 ^ v2) > 255) goto continue_1457679d8;
        v6 = *(uint32_u *)(v4 + 4);
        if (((uint32_t)v6 & 0x7fffffff) != 0x2e8f0f05) goto continue_1457679d8;
        if (v6 < 0) {
            v7 = 0xffffffff;
        } else {
            v7 = *(uint32_u *)(v4 + 16);
        }
        *(uint32_u *)a2 = v7;
        return ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | 1;
    continue_1457679d8:
        v4 = v4 + 24;
        v5 = v5 - 1;
    } while (v5 != 0);
    return 0;
}
