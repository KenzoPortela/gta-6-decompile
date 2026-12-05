#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143303cc0.h"
#include "unsorted/140609a20.h"
#include "unsorted/143303b20.h"

int8_t class_1463f5370::vf3(uint32_t a2)
{
    uint16_t v1, v5;
    struct s_143303cc0_32 *v2, *v3;
    bool v4;
    void *v6;
    uint64_t v7;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_143303cc0_32 *)this->f0x8_64;
    v3 = v2;
    do {
        v4 = v3->f0x0_32 == a2;
        if (v4) break;
        v5 = v3->f0x10_16;
        if (v5 == 0) goto continue_143303d00;
        v6 = (void *)v3->f0x8_64;
        v7 = 0;
        do {
            if (*(uint32_u *)(((char *)(v6)) + v7) == a2) {
                return 1;
            }
            v7 = v7 + 4;
        } while ((uint32_t)v5 << 2 != v7);
    continue_143303d00:
        v3 = ((struct s_140609a20_1 *)(((char *)((void *)v3)) + 24));
    } while ((uint64_t)v3 != (uint64_t)v2 + (uint64_t)v1 * 24);
    return v4;
}
