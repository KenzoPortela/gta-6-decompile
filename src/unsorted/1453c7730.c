#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453c7730.h"
#include "unsorted/140075140.h"
#include "unsorted/1407c0250.h"
#include "unsorted/1450c1db0.h"

int32_t sub_1453c7730(void)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint32_t v4;

    v1 = sub_140075140();
    v2 = (uint32_t)v1;
    v3 = (uint8_t)sub_1450c5b80(0, 0);
    if (((v3 ^ 1) | (uint8_t)v1) == 0) {
        v4 = (v2 & 0xffffffffffffff00) | (*(uint8_t *)&g_14aab85a7 ^ 1);
    } else {
        v4 = (v2 & 0xffffffffffffff00) | ((uint8_t)v1 & v3);
    }
    return v4;
}
