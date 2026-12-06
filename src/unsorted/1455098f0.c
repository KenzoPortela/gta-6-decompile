#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455098f0.h"
#include "unsorted/1404e19d0.h"
#include "unsorted/140869560.h"
#include "unsorted/140ed3140.h"
#include "unsorted/14129ffd0.h"
#include "unsorted/1421264b0.h"

void sub_1455098f0(struct s_1455098f0_0 *a1, uint64_t a2)
{
    uint8_t v1, v2;
    uint32_t v3;
    struct s_1455098f0_32 *v4;
    struct s_140ed3180_0 *v5;

    v1 = a1->f0x54_8;
    if ((v1 & 1) == 0) {
        a1->f0x54_8 = (a1->f0x54_8 & 0xfd) | ((uint8_t)a2 << 1);
        return;
    }
    v2 = v1 & 2;
    if (((v2 == 0) | (uint8_t)a2) == 0) {
        sub_14129ffd0(a1->f0x40_64);
        v3 = a2;
    } else {
        if ((((uint8_t)a2 ^ 1) | (v2 >> 1)) != 0) {
            a1->f0x54_8 = (a1->f0x54_8 & 0xfd) | ((uint8_t)a2 << 1);
            return;
        }
        v4 = (struct s_1455098f0_32 *)a1->f0x40_64;
        v5 = (struct s_140ed3180_0 *)v4->f0x90_64;
        sub_140ed3140(v4->f0x8c_32, v5, a1->f0x38_64);
        v3 = a2;
    }
    a2 = v3;
    a1->f0x54_8 = (a1->f0x54_8 & 0xfd) | ((uint8_t)a2 << 1);
    return;
}
