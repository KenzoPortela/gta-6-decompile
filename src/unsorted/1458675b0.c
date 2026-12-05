#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458675b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140844220.h"
#include "unsorted/140be86b0.h"
#include "unsorted/141b603d0.h"
#include "unsorted/143b96c70.h"
#include "unsorted/144d9dab0.h"

int8_t sub_1458675b0(struct s_1458675b0_0 *a1, void *a2, struct s_1458675b0_2 *a3)
{
    uint64_t v1, v8;
    uint32_t v2, v3, v7;
    uint8_t v4;
    void *v5, *v6;
    struct s_1458675b0_32 *v9;

    v1 = VCALL(a1, 14)(a1);
    v2 = a1->f0x18_32;
    sub_140004b40(&g_14abcdd38);
    v3 = v2 & 0x3fffff;
    if (v3 > 31) {
        sub_144d9dab0(&g_14abcdd38);
        v4 = 0;
    } else {
        v5 = (void *)(v1 + (uint64_t)v3 * 56);
        v6 = v5 + 12;
        v7 = *(uint32_u *)v6;
        if (v7 != -1) {
            if (v7 == 0) {
                sub_144d9dab0(&g_14abcdd38);
                return 0;
            }
            if (v7 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v6 = 0;
                *(uint64_u *)v5 = 0;
                sub_144d9dab0(&g_14abcdd38);
                return 0;
            }
        }
        if (*(uint32_u *)(v5 + 8) != v2) {
            sub_144d9dab0(&g_14abcdd38);
            return 0;
        }
        sub_144d9dab0(&g_14abcdd38);
        if (a3 == NULL || *(uint64_u *)(v5 + 24) != (uint64_t)a2) {
            return 0;
        }
        if (a3->f0x30_8 != 3) {
            v4 = 0;
        } else {
            v8 = sub_141b603d0(a1);
            if (((v8 != 0) & (v8 != (uint64_t)a3)) != 0) {
                v4 = 0;
            } else {
                v9 = (struct s_1458675b0_32 *)VCALL(a1, 15)(a1, a1->f0x18_32);
                if (v9 == NULL) {
                    v4 = 0;
                } else {
                    v9->f0x20_32 = *(uint32_u *)&g_14abbef40;
                    v4 = 1;
                }
            }
        }
    }
    return v4;
}
