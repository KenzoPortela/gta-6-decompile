#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14359a540.h"
#include "unsorted/140001000.h"
#include "unsorted/140004810.h"
#include "unsorted/142493550.h"
#include "unsorted/144ebd630.h"
#include "unsorted/144ed7e80.h"
#include "unsorted/1455db8cc.h"

int32_t sub_14359a540(uint8_t a1)
{
    uint64_t v1, v3;
    uint8_t v2;
    void *v4, *v5;

    if (a1 == 0) {
        v1 = sub_140004810();
    } else {
        v1 = sub_140004810();
    }
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if ((int32_t)v1 < 0) {
        if (v2 == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        v4 = (void *)(v3 + 4776);
        v1 = (v3 & 0xffffffffffffff00) | 2;
    } else {
        if (v2 == 0) {
            sub_1455db994();
            v1 = (uint32_t)v1;
        }
        v4 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    }
    v5 = *(ptr_u *)v4;
    *(uint8_t *)(v5 + 0x12741) = 0;
    *(uint8_t *)(v5 + 0x12742) = v1;
    return v1;
}

void sub_14359a5d0(uint8_t a1, uint8_t a2)
{
    uint64_t v1;

    sub_14359a540(a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142494ec0(a1);
    v1 = sub_144ebe510();
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2472) = v1;
    sub_144ed7e80(4); return;
}
