#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14535cea0.h"

int32_t sub_14535cea0(uint32_t a1, uint64_t a2, void *a3)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2, v3;

    if (a1 == 0) {
        return (rax & 0xffffffffffffff00) | 255;
    }
    v1 = a1 - 1;
    v2 = a2 - 112;
    v3 = 0;
    for (;;) {
        v2 = v2 + 112;
        if (v2 == (uint64_t)a3) break;
        v3 = v3 + 1;
        if ((v1 < 254 ? v1 : 254) + 1 == v3) {
            return (rax & 0xffffffffffffff00) | 255;
        }
    }
    return v3;
}
