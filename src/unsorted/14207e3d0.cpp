#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14207e3d0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1406d6e90.h"

void class_146530b50::vf5(uint64_t a2, struct s_1406d6e90_2 *a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = this->f0x30_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x28_64;
        v3 = 0;
        do {
            sub_1406d6e90(((struct s_1406d6e90_0 *)(*(uint64_u *)(((char *)(v2)) + v3))), ((void *)(a2)), a3);
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    return;
}
