#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f81680.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/1410bee90.h"
#include "unsorted/14152e0c0.h"
#include "unsorted/1417773b0.h"
#include "unsorted/142fad0e0.h"
#include "unsorted/142faec20.h"
#include "unsorted/142fcc0e0.h"
#include "unsorted/142fcc100.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/145227760.h"
#include "unsorted/1457698a0.h"
#include "unsorted/145873400.h"

struct class_1463b0070 *class_1463b0070::vf4()
{
    struct s_142f81680_32 *v1;
    struct s_145873400_1 *v2;
    struct s_142f81680_33 *v3;
    uint64_t v4, v5, v6, v8;
    bool v7;
    void *v9, *v12, *v14, *v15;
    struct class_1463b0070 *v10;
    uint32_t v11, v13, v16;
    uint8_t local_38[24];

    v1 = (struct s_142f81680_32 *)sub_141778ed0(this->f0x158_64, this->f0x3a4_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_145873400_1 *)VCALL(v1, 5)(v1, (v1->f0x10_8 & 1) == 0);
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463b0070 *)(((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4));
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            ((struct class_1463b0070 *)(v10))->ctor(this->f0x138_32, v2);
            v11 = this->f0xaf8_32;
            v12 = ((char *)((void *)v10)) + 2808;
            if (*(uint32_u *)v12 != v11) {
                *(uint32_u *)v12 = v11;
            }
            v13 = this->f0xb10_32;
            v14 = ((char *)((void *)v10)) + 2832;
            if (*(uint32_u *)v14 != v13) {
                *(uint32_u *)v14 = v13;
            }
            if ((void *)v10 != this) {
                *(uint64_u *)(((char *)((void *)v10)) + 1532) = this->f0x5fc_64;
                *(uint64_u *)(((char *)((void *)v10)) + 1540) = this->f0x604_64;
            }
            sub_142fae5a0(v10, sub_142faf140(this->f0x200_32));
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_38)), 0, ((uint64_t)(sub_140004380)), 0, 0);
            if ((uint8_t)sub_145227dc0(this->f0x610_64, this->f0x620_64, *(uint64_u *)local_38, *(uint64_u *)&local_38[16]) == 0) {
                sub_142fcc0e0(v10, ((char *)((void *)this)) + 1552);
            }
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_38)), 0, ((uint64_t)(sub_140004380)), 0, 0);
            if ((uint8_t)sub_145227dc0(this->f0x648_64, this->f0x658_64, *(uint64_u *)local_38, *(uint64_u *)&local_38[16]) == 0) {
                sub_1457698a0(v10, ((char *)((void *)this)) + 1608);
            }
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_38)), 0, ((uint64_t)(sub_140004380)), 0, 0);
            if ((uint8_t)sub_145227dc0(this->f0x680_64, this->f0x690_64, *(uint64_u *)local_38, *(uint64_u *)&local_38[16]) == 0) {
                sub_142fcc100(v10, ((char *)((void *)this)) + 1664);
            }
            if ((this->f0x139_8 & 0x40) != 0) {
                v15 = ((char *)((void *)v10)) + 312;
                v16 = *(uint32_u *)v15;
                if ((v16 >> 14) & 1) {
                    *(uint32_u *)v15 = v16 & 0xffffbfff;
                }
            }
            return v10;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
