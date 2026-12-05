#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ffc610.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140c3de00.h"
#include "unsorted/140d572f0.h"

void sub_141ffc610(struct class_1463cd5f0 *a1, struct s_141ffc610_1 *a2)
{
    uint8_t v1, v4, v12;
    void *v2, *v13;
    uint64_t v3, v6, v8;
    int16_t v5;
    uint32_t v7, v11, v14;
    struct s_141ffc610_33 *v9;
    uint16_t v10;

    v1 = a2->f0x2c_8;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9e88c0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = a2->f0x26_16;
        v6 = *(uint64_u *)(*(uint64_u *)(v2 + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)(uint32_t)(v3 + (uint32_t)v5) << 5);
        if (*(uint8_t *)(v6 + 27) == 0) goto continue_b10;
        v7 = *(uint32_u *)(v6 + 4);
        v8 = (uint64_t)v7 & 0xffff;
        if (v8 == 0xffff || (uint32_t)v8 > 4799) goto continue_b10;
        v9 = *(ptr_u *)(v2 + (v8 << 3) + 3120);
        if (v9 == NULL) goto continue_b10;
        v10 = v9->f0x8_16;
        v11 = v7 >> 16;
        v12 = v9->f0x48_16 != 0;
        if (v11 >= v10 || ((v10 != 0) | v12) == 0) goto continue_b10;
        v13 = (void *)v9->f0x0_64;
        if (v13 != NULL) {
            sub_140c3de00((void *)a1 + 2532, a2->f0x14_32, *(uint32_u *)(v13 + (uint64_t)v11 * 52 + 20), (uint16_t)((uint16_t)v5 + (uint32_t)v3), 0);
            v4 = a2->f0x2c_8;
        }
    continue_b10:
        v14 = (uint32_t)v3 + 1;
        v3 = v14;
    } while (v14 < v4);
    return;
}
