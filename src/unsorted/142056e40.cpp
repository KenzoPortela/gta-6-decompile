#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142056e40.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/140fc9ff0.h"

int8_t class_14650de40::vf5(void *a2)
{
    void *v1, *v6;
    uint32_t v2, v3;
    uint8_t v4;
    uint16_t v5;
    uint64_t v7;
    uint32_t local_14;

    v1 = *(ptr_u *)a2;
    v2 = *(uint32_u *)(((char *)(sub_14073b020(v1))) + 4);
    sub_140fc9ff0(((struct s_1406d3150_0 *)(*(uint64_u *)v1)), &local_14, v2);
    v3 = local_14;
    v4 = 2;
    if (v3 == 0) {
        return v4;
    }
    v5 = this->f0x10_16;
    if (v5 == 0) {
        return v4;
    }
    v6 = (void *)this->f0x8_64;
    v7 = 0;
    while (*(uint32_u *)(((char *)(v6)) + v7) != v3) {
        v7 = v7 + 4;
        if ((uint32_t)v5 << 2 == v7) {
            return v4;
        }
    }
    return 1;
}
