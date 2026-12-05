#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422de2b0.h"

int8_t sub_1422de2b0(void *a1)
{
    uint64_t rax;
    void *v1;
    uint8_t v2;
    bool v3;

    v1 = a1 + 225;
    v2 = *(uint8_t *)v1;
    v3 = v2 == 1;
    *(uint8_t *)v1 = v3 ? 2 : v2;
    if (v2 == 1) {
        *(uint8_t *)(a1 + 226) = 1;
    }
    return v3 ? (rax & 0xffffffffffffff00) | 1 : (rax & 0xffffffffffffff00) | v2;
}
