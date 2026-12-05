#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438e7650.h"

uint64_t sub_1438e7650(int32_t a1, void *a2, uint32_t a3, float a4)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = a3 != 0;
    if (((a1 > 0) & v1) != 1) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (uint32_t)a1;
    v3 = (v2 << 3) + (v2 << 6);
    v4 = 0;
    do {
        v5 = a2 + v4;
        if (*(uint32_u *)(*(uint64_u *)v5 + 40) == a3) {
            *(float_u *)(v5 + 32) = a4;
        }
        v4 = v4 + 72;
    } while (v3 != v4);
    return v3;
}
