#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455aa340.h"
#include "unsorted/144e7f340.h"

int8_t sub_1455aa340(struct s_1455aa340_0 *a1, uint64_t a2)
{
    uint64_t rax;
    uint64_t r9;
    uint64_t v1, v3, v4, v7;
    uint32_t v2, v8;
    uint8_t v5, v6;
    uint16_t v9;
    bool v10;

    v1 = (a2 & 0xffffffffffff0000) | a1->f0x478_16;
    for (;;) {
        v2 = (uint32_t)v1 & 0x7f;
        if ((uint16_t)v2 == 127) {
            v3 = (r9 & 0xffffffffffffff00) | 255;
        } else {
            v3 = v2;
        }
        v4 = (uint64_t)a1 + (uint8_t)v3 + 1016;
        v5 = *(uint8_t *)v4 & 0x7f;
        if (v5 == 127) {
            v6 = 255;
        } else {
            v6 = v5;
        }
        v7 = (uint32_t)v1;
        v8 = (uint32_t)(v1 + 128) & 0x7f80;
        v9 = a1->f0x478_16;
        v10 = (uint16_t)v1 == v9;
        a1->f0x478_16 = v10 ? (uint16_t)(v6 | v8) : v9;
        rax = v10 ? v7 : (v7 & 0xffffffffffff0000) | v9;
        if ((uint16_t)v1 != (uint16_t)rax) {
            v1 = rax;
            r9 = v8;
        } else {
            break;
        }
    }
    *(uint8_t *)v4 = 1;
    return v3;
}
