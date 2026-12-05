#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14221f0c0.h"

int32_t sub_14221f0c0(void *a1, uint8_t a2)
{
    uint64_t r9;
    uint8_t v1, v4, v10;
    bool v2;
    void *v3, *v7;
    uint64_t v5;
    uint32_t v6, v8, v9;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint8_t *)a1;
    v2 = v1 == 34;
    v3 = a1 + v2;
    v4 = *(uint8_t *)v3;
    if (((v2 & (v4 == 34)) | ((v4 == a2) | (v4 == 0))) != 0) {
        return 0;
    }
    v5 = (r9 & 0xffffffffffffff00) | v4;
    v6 = 0;
    v7 = v3 + 1;
    do {
        v8 = (int8_t)((uint8_t)(v5 - 65) > 25 ? ((uint8_t)v5 == 92 ? 47 : (uint32_t)(uint8_t)v5) : (uint32_t)((uint8_t)v5 | 0x20)) + v6;
        v9 = v8 * 1025;
        v10 = *(uint8_t *)v7;
        v6 = (v9 >> 6) ^ v9;
        if (v10 == 0 || v10 == a2) break;
        v5 = ((uint64_t)v8 & 0xffffffffffffff00) | v10;
        v7 = v7 + 1;
    } while (((v10 ^ 0x22) | (v1 ^ 0x22)) != 0);
    return v6;
}

int32_t sub_14221f180(void *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = sub_14221f0c0(a1, a2) * 9;
    return ((v1 >> 11) ^ v1) * 0x8001;
}
