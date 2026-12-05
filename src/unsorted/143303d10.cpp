#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143303d10.h"
#include "unsorted/140609a20.h"
#include "unsorted/143303b20.h"

void *class_1463f5370::vf4(void *a2, uint64_t a3)
{
    uint16_t v1, v4;
    struct s_143303d10_32 *v2, *v3;
    void *v5;
    uint64_t v6;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        *(uint32_u *)a2 = a3;
        return a2;
    }
    v2 = (struct s_143303d10_32 *)this->f0x8_64;
    v3 = v2;
    do {
        v4 = v3->f0x10_16;
        if (v4 == 0) goto continue_143303d4c;
        v5 = (void *)v3->f0x8_64;
        v6 = 0;
        do {
            if (*(uint32_u *)(((char *)(v5)) + v6) == (uint32_t)a3) {
                a3 = v3->f0x0_32;
                *(uint32_u *)a2 = a3;
                return a2;
            }
            v6 = v6 + 4;
        } while ((uint32_t)v4 << 2 != v6);
    continue_143303d4c:
        v3 = ((struct s_140609a20_1 *)(((char *)((void *)v3)) + 24));
    } while ((uint64_t)v3 != (uint64_t)v2 + (uint64_t)v1 * 24);
    *(uint32_u *)a2 = a3;
    return a2;
}
