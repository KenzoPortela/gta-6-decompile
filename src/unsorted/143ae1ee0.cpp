#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ae1ee0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140040120.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1401ad1e0.h"
#include "unsorted/1404a98e0.h"
#include "unsorted/140ddd730.h"
#include "unsorted/1410161a0.h"
#include "unsorted/142bb3220.h"
#include "unsorted/142bce660.h"

void *class_146528580::vf29(void *a2)
{
    void *v1, *v2, *v6, *v13;
    uint32_t v3, v5, v8, v9, v15;
    struct s_143ae1ee0_32 *v4;
    uint64_t v7, v14;
    struct s_143ae1ee0_33 *v10;
    struct s_143ae1ee0_34 *v11;
    uint16_t v12;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (*(int8_t *)(((char *)(v1)) + 257) < 0) {
        *(uint32_u *)a2 = 0x5741de49;
        return a2;
    }
    v2 = *(ptr_u *)(((char *)(v1)) + 32);
    if (v2 != NULL) {
        sub_1404a9ad0(v2, &local_1c);
        v3 = local_1c;
        if (v3 != 0) {
            v4 = (struct s_143ae1ee0_32 *)sub_142bcfe90(v3);
            if (v4 != NULL) {
                v5 = v4->f0x4_32;
                if (v5 != 0) {
                    v6 = (void *)v4->f0x8_64;
                    v7 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v6)) + v7 + 8) == 0xe0e515cf) {
                            *(uint32_u *)a2 = 0x5741de49;
                            return a2;
                        }
                        v7 = v7 + 16;
                    } while ((uint64_t)v5 << 4 != v7);
                }
            }
        }
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf42(&local_20);
    v8 = local_20;
    if (v8 == 0) {
        v9 = 0xe4df46d5;
        *(uint32_u *)a2 = v9;
        return a2;
    }
    v10 = ((struct s_1400682f0_33 *)(*(ptr_u *)&g_149251b00));
    v11 = (struct s_143ae1ee0_34 *)sub_142bb3220(((void *)(v10->f0x8_64)), v10->f0x10_16, v8);
    if (v11 == NULL) {
        v9 = 0xe4df46d5;
        *(uint32_u *)a2 = v9;
        return a2;
    }
    v12 = v11->f0x8_16;
    if (v12 == 0) {
        v9 = 0xe4df46d5;
        *(uint32_u *)a2 = v9;
        return a2;
    }
    v13 = (void *)v11->f0x0_64;
    v14 = 0;
    do {
        v15 = *(uint32_u *)(((char *)(v13)) + v14);
        if (v15 == 0xdf710cbd || v15 == 0xecb254c1) {
            v9 = 0x5741de49;
            *(uint32_u *)a2 = v9;
            return a2;
        }
        v14 = v14 + 16;
    } while ((uint32_t)v12 << 4 != v14);
    v9 = 0xe4df46d5;
    *(uint32_u *)a2 = v9;
    return a2;
}
