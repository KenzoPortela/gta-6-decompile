#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433ce990.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1403e4590.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14050c660.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140f20360.h"
#include "unsorted/1413214e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1450b59f0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14529f340.h"

void sub_1433ce990(struct class_1463fba30 *a1)
{
    struct s_14529f360_0 *v1;
    struct s_1433ce990_33 *v2;
    uint16_t v3;
    void *v4, *v6;
    uint64_t v5;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    uint8_t local_8b8[16];
    uint8_t local_8a8[144];
    uint8_t local_818[868];
    uint64_t local_468;
    uint8_t local_460[20];
    uint8_t local_388[864];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
    class_1462e6510__vf39((struct class_1462e6510 *)((a1->f0x120_32 & 0x1ffff) * v2->f0x8_32 + v2->f0x0_64), local_8b8);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_818))->ctor(((struct s_140007b80_0 *)(&g_14a954e40)), local_8b8);
    *(uint32_u *)&local_818[864] = 0x3f000000;
    *(uint8_t *)&local_818[764] = 0;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor(((struct s_1403f7a80_1 *)(local_818)));
    sub_140f20540(v1, ((struct class_1461bf888 *)(local_8a8)), ((struct class_14641c458 *)(local_388)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 296)), ((struct class_1461bf888 *)(local_8a8)));
    class_14641c458__dtor((struct class_14641c458 *)local_388);
    *(ptr_u *)local_818 = (void *)&g_1466e1680;
    v3 = *(uint16_u *)&local_460[18];
    if (v3 != 0) {
        v4 = *(ptr_u *)&local_460[8];
        v5 = 0;
        do {
            v6 = ((char *)(v4)) + v5;
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
            if (v7 != NULL) {
                sub_1450cb0e0(v7, v6);
            }
            v5 = v5 + 8;
            *(uint64_u *)v6 = 0;
        } while ((uint32_t)v3 << 3 != v5);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_460));
    if (v8 != NULL) {
        sub_1450cb0e0(v8, local_460);
    }
    *(uint64_u *)local_460 = 0;
    v9 = (struct s_1450cb0e0_0 *)local_468;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, &local_468);
    }
    sub_144ecf9b0();
    return;
}
