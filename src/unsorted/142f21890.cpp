#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f21890.h"
#include "unsorted/140001000.h"
#include "unsorted/14081c020.h"
#include "unsorted/14081c6a0.h"
#include "unsorted/140a21470.h"
#include "unsorted/140fc6050.h"
#include "unsorted/142f21820.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450caf90.h"

void sub_142f21890(uint32_t a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v15;
    uint64_t v2, v3, v4, v6, v11, v13, v16;
    struct s_142f21890_32 *v5;
    struct s_1450caf90_0 *v8;
    struct s_1450caf90_0 *v10;
    struct class_1466731d0 *v12;
    uint16_t v14;

    v1 = *(ptr_u *)&g_149e40880;
    v2 = (uint64_t)a1 << 5;
    v3 = sub_144d9c140(8, v2);
    v4 = a2;
    if (a2 != 0) {
        v5 = (struct s_142f21890_32 *)(v3 + 16);
        v6 = 16;
        for (;;) {
            if ((uint64_t)v5 == 16) goto continue_b8;
            *(ptr_u *)(((char *)((void *)v5)) - 16) = (void *)&g_1466731d0;
            v7 = ((char *)(v1)) + v6;
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v7)) - 8)));
            v9 = ((char *)((void *)v5)) - 8;
            *(ptr_u *)v9 = v8;
            if (v8 != NULL) {
                sub_1450caf90(v8, v9);
            }
            v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v7));
            v5->f0x0_64 = (uint64_t)v10;
            if (v10 != NULL) {
                sub_1450caf90(v10, v5);
            }
            v5->f0x8_8 = *(uint8_t *)(((char *)(v7)) + 8);
        continue_b8:
            if (v6 - (v4 << 5) != -16) {
                v5 = ((struct s_140a25a10_32 *)(((char *)((void *)v5)) + 32));
                v6 = v6 + 32;
            } else {
                break;
            }
        }
    }
    if (a2 != a1) {
        v11 = v4 << 5;
        v12 = (struct class_1466731d0 *)(v3 + v11);
        v13 = v2 - v11;
        do {
            if (v12 != NULL) {
                ((struct class_1466731d0 *)(v12))->ctor();
            }
            v12 = ((struct class_1466731d0 *)(((char *)((void *)v12)) + 32));
            v13 = v13 - 32;
        } while (v13 != 0);
    }
    v14 = *(uint16_u *)&g_149e4088a;
    if (v14 != 0) {
        v15 = v1;
        v16 = (uint32_t)v14 << 5;
        do {
            VCALL(v15, 0)(v15, 0);
            v15 = ((char *)(v15)) + 32;
            v16 = v16 - 32;
        } while (v16 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_149e4088a = a1;
    *(uint64_u *)&g_149e40880 = v3;
    return;
}
