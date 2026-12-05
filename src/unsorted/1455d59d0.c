#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d59d0.h"

int32_t sub_1455d59d0(void *a1, uint64_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;

    v1 = a3 & 0xffffff00;
    if (v1 == 256) {
        return (uint8_t)a3;
    }
    if ((uint8_t)a3 == 1) {
        return v1;
    }
    if ((uint8_t)a3 == 0) {
        return (uint8_t)a3;
    }
    return (uint32_t)(uint8_t)a3 - 2;
}
