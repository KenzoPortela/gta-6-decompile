#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454155c0.h"
#include "unsorted/140001000.h"
#include "unsorted/1408ec6a0.h"
#include "unsorted/142e15340.h"

uint64_t sub_1454155c0(struct s_1454155c0_0 *a1, void *a2, float a3, float a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3, v4;
    uint64_t v5;
    uint8_t local_20[27];

    v1 = a7;
    v2 = a6;
    v3 = a5;
    *(ptr_u *)local_20 = a1;
    *(ptr_u *)&local_20[8] = a2;
    *(float_u *)&local_20[20] = a4;
    *(float_u *)&local_20[16] = a3;
    *(uint8_t *)&local_20[24] = v3;
    *(uint8_t *)&local_20[25] = v2;
    *(uint8_t *)&local_20[26] = v1;
    v4 = a1->f0xfa_8;
    if ((uint8_t)(v4 - 9) < 3) {
        v5 = sub_1408ef160(local_20);
    } else if (v4 == 8) {
        v5 = sub_1408f14b0(local_20);
    } else if (v4 == 1) {
        v5 = sub_142e17f00(local_20);
    } else if (v4 == 14) {
        v5 = sub_142e17d40(local_20);
    } else {
        v5 = sub_1408edd50(local_20);
    }
    return v5;
}
