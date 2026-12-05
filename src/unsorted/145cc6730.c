#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cc6730.h"
#include "unsorted/14282f810.h"
#include "unsorted/144da6540.h"
#include "unsorted/144e52850.h"

int8_t sub_145cc6730(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v5;
    uint8_t v2, v3, v4;

    v1 = sub_144da6540(a1);
    v2 = 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = *(uint8_t *)&g_1478afc07;
    if (v3 > 63 || *(uint8_t *)(v1 + v3 + 4336) == 0) {
        v4 = *(uint8_t *)&g_1478afc0c;
        if (v4 <= 63 && *(uint8_t *)(v1 + v4 + 4336) != 0) {
            v5 = sub_144e52850(a2);
            v2 = (uint8_t)v5 ^ 1;
        }
    } else {
        v2 = 0;
    }
    return v2;
}
