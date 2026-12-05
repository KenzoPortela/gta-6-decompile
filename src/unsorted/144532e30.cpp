#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144532e30.h"
#include "unsorted/140006180.h"
#include "unsorted/140196a70.h"
#include "unsorted/14037ef50.h"
#include "unsorted/140465670.h"
#include "unsorted/140989c90.h"
#include "unsorted/140f23980.h"
#include "unsorted/142425c90.h"

uint64_t class_146629ee0::vf3()
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149e2cfc0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_149e2cfc0;
            v3 = v1 == v2;
            *(uint32_u *)&g_149e2cfc0 = v3 ? v1 | 0x1000000 : v2;
            if (v1 == v2) {
                memset(((char *)((void *)this)) + 1576, 0, 1024);
                sub_140f23dc0(((struct s_140f23cf0_0 *)(((char *)((void *)this)) + 0x43f0)));
                sub_140f23dc0(((struct s_140f23cf0_0 *)(((char *)((void *)this)) + 0x4408)));
                sub_140f23dc0(((struct s_140f23cf0_0 *)(((char *)((void *)this)) + 0x4420)));
                sub_140f23dc0(((struct s_140f23cf0_0 *)(((char *)((void *)this)) + 0x4438)));
                sub_140f23dc0(((struct s_140f23cf0_0 *)(((char *)((void *)this)) + 0x4450)));
                sub_140f23dc0(((struct s_140f23cf0_0 *)(((char *)((void *)this)) + 0x4468)));
                sub_140f23dc0(((struct s_140f23cf0_0 *)(((char *)((void *)this)) + 0x4480)));
                sub_140f23dc0(((struct s_140f23cf0_0 *)(((char *)((void *)this)) + 0x4498)));
                ((struct class_146650250 *)((struct class_146650250 *)this))->vf3();
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_149e2cfc0)))));
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = *(uint32_u *)&g_149e2cfc0;
            v6 = v1 == v5;
            *(uint32_u *)&g_149e2cfc0 = v6 ? v1 + 0x10000 : v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)*(uint64_u *)&g_149e2cfd0 >> 7) & 0xffffff;
            v8 = *(uint64_u *)&g_149e2cfd0;
            v9 = v7;
            while (v9 != 0) {
                if (v8 < 4294967296) {
                    pause();
                    v8 = *(uint64_u *)&g_149e2cfd0;
                } else {
                    v10 = *(uint64_u *)&g_149e2cfd0;
                    v11 = v8 == v10;
                    *(uint64_u *)&g_149e2cfd0 = v11 ? v8 + -4294967296 : v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b17;
                    v8 = v12;
                }
                v9 = v9 - 1;
            }
            v13 = *(uint64_u *)&g_149e2cfd0;
            do {
                local_38 = v13;
                for (; v13 <= 4294967295; v13 = local_38) {
                    if ((uint8_t)sub_140006180(&g_149e2cfd0, 1, &local_38) != 0) goto L_b17;
                }
                v14 = *(uint64_u *)&g_149e2cfd0;
                v15 = v13 == v14;
                *(uint64_u *)&g_149e2cfd0 = v15 ? v13 + -4294967296 : v14;
                v13 = v15 ? v13 : v14;
            } while (local_38 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}
