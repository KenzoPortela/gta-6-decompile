#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145369240.h"
#include "unsorted/1400fb700.h"
#include "unsorted/140672ce0.h"
#include "unsorted/14068f130.h"
#include "unsorted/140690560.h"
#include "unsorted/144deb740.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"

void *sub_145369240(struct s_145369240_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint64_t v2, v11;
    struct s_145369240_34 *v3;
    uint8_t v4;
    uint32_t v5, v7, v8, v10;
    void *v6, *v12;
    struct s_145369240_35 *v9;
    uint32_t local_34;

    v1 = a1->f0x70_16;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
    v3 = *(ptr_u *)v2;
    if (((a2 == 0) | (v1 > 8184)) == 0) {
        v4 = v3->f0xc8_8 ^ 1;
    } else {
        v4 = 0;
    }
    v5 = (uint32_t)a1->f0x8_64 & 7;
    v6 = (void *)sub_14068f130(v3, a1, (uint64_t)v1 + 8, (uint8_t)((uint64_t)1 << (a1->f0x72_8 & 0x3f)), 8, v5 != 1, v4, v5 == 6);
    if (a2 != 0) {
        sub_144f61f00(&local_34);
        v7 = local_34;
        if (v7 == 0) {
            v8 = 0;
        } else {
            v9 = (struct s_145369240_35 *)sub_144f61f30(v7);
            if (v9 == NULL) {
                v8 = v7;
            } else {
                v10 = local_34;
                if (v9->f0x344_8 == 7) {
                    v8 = v10;
                } else {
                    v11 = sub_144f61f30(v10) + 832;
                    *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
                    v8 = v10;
                }
            }
        }
        v12 = (void *)(*(uint64_u *)v2 + 6400);
        sub_140690560(v12, v6, a2, sub_144f61f30(v8));
    }
    if (v6 != NULL) {
        sub_144debac0(v6, a1);
    }
    return v6;
}
