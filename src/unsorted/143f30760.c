#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143f30760.h"
#include "unsorted/140001000.h"
#include "unsorted/142362770.h"

uint64_t sub_143f30760(struct s_143f30760_0 *a1, struct s_143f30760_1 *a2, void *a3)
{
    uint64_t rax;
    uint16_t v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;

    v1 = a1->f0x3950_16;
    a1->f0x3950_16 = v1 + 1;
    v2 = (uint32_t)((rax & 0xffffffffffff0000) | v1) + 1;
    if ((uint16_t)v2 > 460) {
        a1->f0x3950_16 = a1->f0x3950_16 - 1;
        return v2;
    }
    v3 = (uint16_t)v2;
    v4 = (void *)a1 + v3 * 24;
    *(uint8_t *)(v4 + 1064) = 2;
    *(uint32_u *)(v4 + 1068) = a2->f0x9c_32;
    *(ptr_u *)(v4 + 1072) = a3;
    *(uint16_u *)(v4 + 1080) = 0;
    return v3 * 3;
}
