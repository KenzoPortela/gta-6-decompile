#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145596b10.h"
#include "unsorted/140110880.h"
#include "unsorted/144fbfad0.h"

int16_t sub_145596b10(struct class_1465f8b60 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4;
    uint32_t v5, v6;

    v1 = sub_144fbfad0(a1);
    if ((int8_t)v1 >= 1) {
        v2 = a1->f0x18_64 + ((uint32_t)a1->f0xfc_16 & 0x1ff);
        v3 = (void *)(v2 + 4);
        v4 = *(uint8_t *)v3;
        *(uint8_t *)(v4 + v2 + 7) = a2;
        v5 = (uint32_t)v4 + 1;
        v6 = (uint8_t)v1;
        v1 = ((uint64_t)v5 & 0xffffffffffff0000) | (uint16_t)(v5 / v6);
        *(uint8_t *)v3 = v5 % v6;
    }
    return v1;
}
