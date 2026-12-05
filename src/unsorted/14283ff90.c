#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14283ff90.h"
#include "unsorted/140001000.h"
#include "unsorted/140313280.h"
#include "unsorted/142838140.h"
#include "unsorted/142b85320.h"

int32_t sub_14283ff90(struct s_142b85320_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;

    v1 = sub_140313300(a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        if ((uint8_t)a3 == 0) {
            sub_142838140(a2, 1.0f);
        } else {
            sub_142b85320(a1, 3);
            v2 = 0;
        }
    }
    return v2;
}
