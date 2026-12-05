#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143818730.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400f7440.h"

int8_t sub_143818730(struct s_143818730_0 *a1, struct s_143818730_1 *a2)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4;
    bool v5;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = a1->f0x20_32;
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)(v2 + v4 + 4) == v3;
        if (v5) break;
        if (((uint64_t)v1 << 3) - 8 != v4) {
            v4 = v4 + 8;
        } else {
            break;
        }
    }
    return v5;
}
