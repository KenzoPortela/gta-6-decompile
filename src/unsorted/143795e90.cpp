#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143795e90.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140086830.h"
#include "unsorted/140a21470.h"
#include "unsorted/143795e20.h"

int8_t class_14650cb80::vf5(struct s_140086830_43 *a2)
{
    struct s_143795e90_32 *v1;
    uint8_t v2, v10;
    struct s_143795e90_33 *v3;
    uint32_t v4, v7, v8, v15, v17;
    uint16_t v5;
    void *v6, *v12, *v13;
    uint64_t v9, v11, v14, v16, v18;

    v1 = (struct s_143795e90_32 *)sub_140a22e70(((void *)(a2->f0x0_64)), a2->f0x8_8);
    v2 = 2;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_143795e90_33 *)v1->f0x640_64;
    if (v3 == NULL) {
        return v2;
    }
    v4 = v3->f0x4_32;
    if (v4 == 0) {
        return v2;
    }
    v5 = this->f0x18_16;
    v6 = (void *)v3->f0x8_64;
    v7 = this->f0x20_32;
    v8 = *(uint32_u *)&g_14abbef40;
    if (v5 == 0) {
        if (v7 == 0) {
            return 1;
        }
        v9 = 0;
        v10 = 0;
        for (;;) {
            v11 = v9 + 8;
            v10 = v10 | (v8 - *(uint32_u *)(((char *)(v6)) + v9 + 4) < v7);
            if ((uint64_t)v4 << 3 == v11) {
                if ((v10 & 1) == 0) {
                    return v2;
                }
                return 1;
            }
            v9 = v11;
        }
    }
    v12 = (void *)this->f0x10_64;
    v13 = ((char *)(v6)) + ((uint64_t)v4 << 3);
    v14 = (uint32_t)v5 << 2;
    if (v7 == 0) {
        v10 = 0;
        do {
            v15 = *(uint32_u *)v6;
            v16 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v12)) + v16) == v15) {
                    v10 = 1;
                    break;
                }
                v16 = v16 + 4;
                if (v14 == v16) break;
            }
            v6 = ((char *)(v6)) + 8;
        } while (v6 != v13);
    } else {
        v10 = 0;
        do {
            if (v8 - *(uint32_u *)(((char *)(v6)) + 4) >= v7) goto continue_b11;
            v17 = *(uint32_u *)v6;
            v18 = 0;
            while (*(uint32_u *)(((char *)(v12)) + v18) != v17) {
                v18 = v18 + 4;
                if (v14 == v18) goto continue_b11;
            }
            v10 = 1;
        continue_b11:
            v6 = ((char *)(v6)) + 8;
        } while (v6 != v13);
    }
    if ((v10 & 1) != 0) {
        v2 = 1;
    }
    return v2;
}
