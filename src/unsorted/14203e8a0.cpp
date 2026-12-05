#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14203e8a0.h"
#include "unsorted/140070440.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14519f120.h"

int8_t class_14647b8b0::vf4(struct s_1400704c0_1 *a2)
{
    uint16_t v1;
    uint32_t v2;
    void *v3, *v7, *v11;
    uint64_t v4, v6, v8, v10, v12, v14;
    struct class_146600350 *v5;
    struct class_146600350 *v9;
    uint8_t v13, v16, v17;
    struct class_146600350 *v15;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = this->f0x20_32;
    if (v2 == 1) {
        v3 = (void *)this->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct class_146600350 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 != NULL) {
                v6 = sub_14519fae0(v5, a2);
                if ((uint8_t)v6 != 0) {
                    return 1;
                }
            }
            v4 = v4 + 8;
        } while ((uint64_t)v1 << 3 != v4);
        return 0;
    }
    if (v2 == 0) {
        v7 = (void *)this->f0x10_64;
        v8 = 0;
        do {
            v9 = ((struct class_146600350 *)(*(ptr_u *)(((char *)(v7)) + v8)));
            if (v9 == NULL) {
                return 0;
            }
            v10 = sub_14519fae0(v9, a2);
            if ((uint8_t)v10 == 0) {
                return 0;
            }
            v8 = v8 + 8;
        } while ((uint64_t)v1 << 3 != v8);
        return 1;
    }
    if (v2 != 2) {
        return 0;
    }
    v11 = (void *)this->f0x10_64;
    v12 = 0;
    v13 = 0;
    v14 = v2;
    for (;;) {
        v15 = ((struct class_146600350 *)(*(ptr_u *)(((char *)(v11)) + v12)));
        if (v15 == NULL) goto continue_b20;
        v14 = sub_14519fae0(v15, a2);
        if ((uint8_t)v14 == 0) goto continue_b20;
        v16 = v13 & 1;
        v13 = v16 == 0 ? 1 : (uint32_t)v13;
        if (v16 != 0) {
            v17 = 0;
            break;
        }
    continue_b20:
        v12 = v12 + 8;
        if ((uint32_t)v1 << 3 == v12) {
            v17 = 1;
            break;
        }
    }
    return v17 & v13;
}
