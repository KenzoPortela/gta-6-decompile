#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d3b6c0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140de50d0.h"
#include "unsorted/142d2f2f0.h"
#include "unsorted/142d3b200.h"

int32_t class_146372970::vf38(uint64_t a2, struct s_140004ce0_1 *a3)
{
    struct s_142d3b6c0_32 *v1;
    uint64_t v2, v6, v7;
    uint32_t v3, v4;
    void *v5;

    v1 = (struct s_142d3b6c0_32 *)sub_142d2f2f0(((void *)(a3->f0x0_64)), a3->f0x8_32);
    v2 = sub_140de63c0(((void *)(a3->f0x0_64)), a3->f0x8_32, 0x9e713486, 0);
    if (v1 == NULL) {
        return 0;
    }
    v3 = v1->f0x1c_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)v1->f0x20_64;
        v6 = 0;
        for (;;) {
            v7 = sub_140de6660(((void *)(*(uint64_u *)(((char *)(v5)) + v6))), this->f0x2a_8, this->f0x2b_8, this->f0x2c_8, (uint8_t)v2);
            v4 = v7;
            if ((uint8_t)v7 != 0) {
                return v4;
            }
            if (((uint64_t)v3 << 3) - 8 != v6) {
                v6 = v6 + 8;
            } else {
                break;
            }
        }
    }
    return v4;
}
