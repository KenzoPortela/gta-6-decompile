#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bca560.h"
#include "unsorted/140004380.h"
#include "unsorted/140014c50.h"
#include "unsorted/140018d40.h"
#include "unsorted/1401379f0.h"
#include "unsorted/1401bd0b0.h"
#include "unsorted/140462620.h"
#include "unsorted/140b09570.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/145227760.h"
#include "unsorted/1452bc090.h"

void sub_142bca560(struct s_142bca560_0 *a1, struct s_140b09570_1 *a2, uint32_t a3, struct s_142bca560_3 *a4, uint8_t a5)
{
    uint8_t v1;
    struct class_14633ab30 *v2, *v3;
    uint64_t v4;
    uint8_t local_78[32];
    uint8_t local_50[24];

    if (a3 == 0) {
        return;
    }
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_50)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    if ((uint8_t)sub_145227dc0(a4->f0x0_64, a4->f0x10_64, *(uint64_u *)local_50, *(uint64_u *)&local_50[16]) == 0) {
        v1 = a5;
        v2 = (struct class_14633ab30 *)a1->f0x1f8_64;
        if (v2 == NULL) {
            v3 = (struct class_14633ab30 *)sub_1401379f0(128);
            ((struct class_14633ab30 *)(v3))->ctor();
            a1->f0x1f8_64 = (uint64_t)v3;
            sub_1452bc090(a1, ((struct class_14633ab10 *)(v3)));
            v4 = a1->f0x1f8_64 + 8;
            *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
            v2 = (struct class_14633ab30 *)a1->f0x1f8_64;
        }
        *(v256_u *)local_78 = *(v256_u *)a4;
        sub_140b09570(v2, a2, a3, ((struct s_140014c50_0 *)(local_78)), v1);
    }
    return;
}
