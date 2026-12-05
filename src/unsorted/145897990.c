#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145897990.h"
#include "unsorted/140001000.h"
#include "unsorted/140ea1df0.h"
#include "unsorted/141986ec0.h"
#include "unsorted/1452f56b0.h"

int32_t sub_145897990(struct s_145897990_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;

    if ((uint8_t)sub_140ea43e0(a1, 1) == 0) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_141987110(v1, 1) != 0) {
            v2 = (rsi & 0xffffffffffffff00) | 1;
        } else {
            v2 = (rsi & 0xffffffffffffff00) | ((*(uint8_t *)sub_1452f5830(v1) & 0x40) >> 6);
        }
    } else {
        v2 = 0;
    }
    return v2;
}
