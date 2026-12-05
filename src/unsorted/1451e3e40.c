#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451e3e40.h"
#include "unsorted/1404a6900.h"

uint64_t sub_1451e3e40(void *a1, uint128_t a2, uint8_t a3)
{
    uint128_t v1;
    uint64_t v2;
    void *v3, *v4;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    v2 = (uint64_t)*(uint32_u *)&g_14764e82c * 160;
    v3 = a1 + v2;
    *(uint16_u *)(v3 + 952) = v1;
    v4 = v3 + 984;
    *(uint8_t *)v4 = (*(uint8_t *)v4 & 0xfe) | ((as_f32((uint32_t)a2) > -100.0f) | a3);
    return v2;
}
