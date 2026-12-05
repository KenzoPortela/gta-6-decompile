#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141be6400.h"
#include "unsorted/14003afa0.h"
#include "unsorted/140467f20.h"
#include "unsorted/140467f40.h"
#include "unsorted/14221fb70.h"
#include "unsorted/1428d4d50.h"
#include "unsorted/145292ea0.h"

int8_t sub_141be6400(struct s_141be6400_0 *a1, void *a2, int32_t a3)
{
    struct s_140467f20_0 *v1;
    uint8_t v2, v6;
    int32_t v3;
    void *v4, *v5, *v7;
    uint64_t v8;
    uint8_t local_38[4];
    uint32_t local_34;

    v1 = (struct s_140467f20_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a1->f0x14_32;
        if (v3 < 1 || v3 >= a3) {
            return 0;
        }
        v4 = (void *)sub_140467f20(v1, a1->f0x10_32);
        v5 = v4;
        do {
            v6 = *(uint8_t *)v5;
            v7 = (void *)sub_145292ea0(v6);
            v5 = v5 + 1;
            if ((uint8_t)(uint64_t)v7 != 0) {
                v5 = v5 + (int32_t)sub_1428d56e0(v5, &local_34);
                v7 = (void *)sub_14221fb70(local_34, local_38);
                if ((uint32_t)(uint64_t)v7 != 0) {
                    v8 = (uint32_t)(uint64_t)v7;
                    v7 = (void *)memcpy(a2, local_38, v8);
                    a2 = a2 + v8;
                }
            } else {
                *(uint8_t *)a2 = v6;
                a2 = a2 + 1;
            }
        } while ((uint64_t)v5 < v3 + (uint64_t)v4);
        *(uint8_t *)a2 = 0;
        v2 = 1;
    }
    return v2;
}
