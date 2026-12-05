#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143791880.h"
#include "unsorted/140086830.h"
#include "unsorted/140a21470.h"
#include "unsorted/143791730.h"
#include "unsorted/143c8c150.h"

int8_t class_14650dc10::vf5(struct s_140086830_43 *a2)
{
    uint64_t v1, v6;
    uint16_t v2, v5;
    void *v3;
    uint8_t v4, v7;

    v1 = ((uint64_t)(sub_140a22e70(((void *)(a2->f0x0_64)), a2->f0x8_8)));
    if (v1 == 0) {
        if (this->f0x20_16 == 0) {
            return 1;
        }
    } else {
        v2 = this->f0x18_16;
        if (v2 == 0) {
            return 2;
        }
        v3 = (void *)this->f0x10_64;
        v4 = this->f0x22_8;
        v5 = this->f0x20_16;
        v6 = 0;
        do {
            v7 = (uint8_t)sub_143c8c150(((void *)(v1)), *(uint32_u *)(((char *)(v3)) + v6));
            if (v4 == 0) {
                if (v5 <= (uint16_t)v7) {
                    v1 = v7;
                    return 1;
                }
            } else if (v5 == (uint16_t)v7) {
                v1 = v7;
                return 1;
            }
            v6 = v6 + 4;
        } while ((uint32_t)v2 << 2 != v6);
        v1 = v7;
    }
    return 2;
}
