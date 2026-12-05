#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efd6a0.h"
#include "unsorted/1406c5340.h"

void class_146546b40::vf3(void *a2)
{
    void *v1, *v3;
    int16_t v2, v4;
    uint64_t v5, v6;

    v1 = (void *)this->f0x40_64;
    v2 = *(uint16_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)this->f0x38ec_32 << 3)) + 206);
    v3 = *(ptr_u *)(*(uint64_u *)a2 + 6816);
    v4 = *(uint16_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)this->f0x38f0_32 << 3)) + 206);
    v5 = (uint64_t)(uint32_t)v4 * 544 + (uint64_t)v3 + ((uint64_t)((uint32_t)v2 >> 6) << 3);
    *(uint64_u *)v5 = *(uint64_u *)v5 | ((uint64_t)1 << (~(uint8_t)v2 & 0x3f));
    v6 = (uint64_t)(uint32_t)v2 * 544 + (uint64_t)v3 + ((uint64_t)((uint32_t)v4 >> 6) << 3);
    *(uint64_u *)v6 = *(uint64_u *)v6 | ((uint64_t)1 << (~(uint8_t)v4 & 0x3f));
    return;
}
