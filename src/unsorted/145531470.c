#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145531470.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/14011f640.h"
#include "unsorted/1418181a0.h"
#include "unsorted/1425cc460.h"
#include "unsorted/144dbce00.h"
#include "unsorted/1453f9fa0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_145531470(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint8_t v1;
    uint64_t v2, v4;
    void *v3;
    struct s_145531470_39 *v5;
    struct s_145531470_40 *v6;
    struct s_145531470_36 *v7;
    uint8_t local_28[6];

    v1 = *(uint8_t *)(a7 + 293) & 0x40;
    if (v1 == 0) {
        return v1 >> 6;
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1981;
    if (*(uint8_t *)v2 != 1) {
        return v1 >> 6;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 4776;
    sub_1453fa0a0(*(uint64_u *)v4);
    sub_1418181a0();
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453f9fa0(*(uint64_u *)v4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)&g_147650420;
    if (v5 != NULL) {
        v6 = (struct s_145531470_40 *)v5->f0x8_64;
        if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v7 = *(ptr_u *)v4;
            *(uint16_u *)&local_28[4] = v5->f0x16_16;
            *(uint32_u *)local_28 = v5->f0x12_32;
            v7->f0x121a4_8 = 1;
            sub_144dbce00(v7, 0, v6, local_28, 261);
        }
    }
    *(uint8_t *)v2 = 0;
    return v1 >> 6;
}
