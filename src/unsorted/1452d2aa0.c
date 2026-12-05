#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452d2aa0.h"
#include "unsorted/1404d8000.h"

uint64_t sub_1452d2aa0(uint32_t a1, void *a2, uint8_t a3, uint16_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    struct s_1452d2aa0_32 *v3;

    v1 = a5;
    if (a1 == 0) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        if (*(uint8_t *)v3->f0x0_64 == a3 && v3->f0x28_16 == a4 && v3->f0x2a_8 == v1) {
            return (uint64_t)v3;
        }
        v2 = v2 + 16;
    } while ((uint64_t)a1 << 4 != v2);
    return 0;
}
