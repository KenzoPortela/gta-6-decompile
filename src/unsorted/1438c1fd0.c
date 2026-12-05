#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438c1fd0.h"
#include "unsorted/140014250.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140064010.h"
#include "unsorted/141fd8910.h"
#include "unsorted/142d75890.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/1450efd40.h"

void sub_1438c1fd0(struct s_1438c1fd0_0 *a1)
{
    uint32_t v1;
    struct s_1438c1fd0_33 *v2;
    struct s_1438c1fd0_34 *v3;
    struct s_1438c1fd0_36 *v4;
    void *v5;
    uint8_t v6;
    struct s_1438c1fd0_37 *v7;

    sub_141fd8910(a1->f0x0_64);
    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = (struct s_1438c1fd0_33 *)sub_1450f21c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1438c1fd0_34 *)v2->f0x28_64;
    if ((uint8_t)sub_144ead4e0(v2->f0x8_64, v3) == 0) {
        if ((*(uint8_t *)(sub_144e59150(v1) + 16) & 4) == 0 && a1->f0x8_8 == 0) {
            v4 = (struct s_1438c1fd0_36 *)sub_144f12500(v1);
            if (v4 != NULL) {
                v5 = (void *)v4->f0x30_64;
                if (v5 != NULL) {
                    v6 = *(uint8_t *)(v5 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25);
                    if (v6 != 30) {
                        v7 = *(ptr_u *)(v5 + ((uint64_t)v6 << 3) + 160);
                        if (v7 != NULL) {
                            if (*(uint32_u *)(v7->f0x18_64 + 780) != 0) {
                                sub_142d8ffd0(v2, 1, 1, 0, 0, 0, 0xee717723, 0, 0x3f400000, 0);
                                v3 = (struct s_1438c1fd0_34 *)v2->f0x28_64;
                            }
                        }
                    }
                }
            }
        }
    }
    if (v3 != NULL) {
        sub_142d8f4c0(v2, 0);
        if (v3->f0x156_8 == 2) {
            v2->f0x628_32 = 0;
        }
    }
    return;
}
