#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141840490.h"

int32_t sub_141840490(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t rax;
    void *v1;
    uint64_t v2;

    if (((a2 == 0) | (a3 == 0)) != 0) {
        return (rax & 0xffffffffffff0000) | 0xffff;
    }
    v1 = a1 + 16;
    v2 = 0;
    while (*(uint32_u *)v1 != a3) {
        v2 = v2 + 1;
        if (a2 == v2) {
            return (rax & 0xffffffffffff0000) | 0xffff;
        }
        v1 = v1 + 24;
    }
    return v2;
}
