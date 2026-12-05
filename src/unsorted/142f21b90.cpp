#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f21b90.h"
#include "unsorted/140001000.h"
#include "unsorted/14081c020.h"
#include "unsorted/14081c6a0.h"
#include "unsorted/140fc6050.h"
#include "unsorted/14136d040.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450caf90.h"

void sub_142f21b90(uint32_t a1, uint32_t a2)
{
    struct class_1466731d0 *v1, *v16;
    uint64_t v2, v3, v4, v5, v7, v8, v12, v14, v17;
    struct s_142f21b90_32 *v6;
    struct s_1450caf90_0 *v9;
    void *v10;
    struct s_1450caf90_0 *v11;
    struct class_1466731d0 *v13;
    uint16_t v15;

    v1 = ((struct class_1466731d0 *)(*(ptr_u *)&g_149e40820));
    v2 = a1;
    v3 = (v2 << 4) + (v2 << 5);
    v4 = sub_144d9c140(8, v3);
    v5 = a2;
    if (a2 != 0) {
        v6 = (struct s_142f21b90_32 *)(v4 + 16);
        v7 = 16;
        for (;;) {
            if ((uint64_t)v6 == 16) goto continue_b8;
            *(ptr_u *)(((char *)((void *)v6)) - 16) = (void *)&g_1466731d0;
            v8 = (uint64_t)v1 + 8 + v7;
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v8 - 16)));
            v10 = ((char *)((void *)v6)) - 8;
            *(ptr_u *)v10 = v9;
            if (v9 != NULL) {
                sub_1450caf90(v9, v10);
            }
            v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v8 - 8)));
            v6->f0x0_64 = (uint64_t)v11;
            if (v11 != NULL) {
                sub_1450caf90(v11, v6);
            }
            v6->f0x8_8 = *(uint8_t *)v8;
            v6->f0x10_64 = *(uint64_u *)(v8 + 8);
            v6->f0x18_32 = *(uint32_u *)(v8 + 16);
        continue_b8:
            if (v7 - ((v5 << 4) + (v5 << 5)) != -32) {
                v6 = ((struct s_142f21b90_32 *)(((char *)((void *)v6)) + 48));
                v7 = v7 + 48;
            } else {
                break;
            }
        }
    }
    if (a2 != a1) {
        v12 = (v5 << 4) + (v5 << 5);
        v13 = (struct class_1466731d0 *)(v4 + v12);
        v14 = v3 - v12;
        do {
            if (v13 != NULL) {
                ((struct class_1466731d0 *)(v13))->ctor();
            }
            v13 = ((struct class_1466731d0 *)(((char *)((void *)v13)) + 48));
            v14 = v14 - 48;
        } while (v14 != 0);
    }
    v15 = *(uint16_u *)&g_149e4082a;
    if (v15 != 0) {
        v16 = v1;
        v17 = (uint64_t)((uint32_t)v15 << 4) * 3;
        do {
            ((struct class_1466731d0 *)(v16))->dtor();
            v16 = ((struct class_1466731d0 *)(((char *)((void *)v16)) + 48));
            v17 = v17 - 48;
        } while (v17 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_149e4082a = a1;
    *(uint64_u *)&g_149e40820 = v4;
    return;
}
