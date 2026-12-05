#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14194dd30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140260530.h"
#include "unsorted/14031c540.h"
#include "unsorted/1403438c0.h"
#include "unsorted/140355c70.h"
#include "unsorted/141431650.h"

uint64_t class_1465bbc30::sub_14194dd30(uint64_t a2)
{
    uint64_t v1;
    struct s_14194dd30_32 *v2;

    v1 = sub_1414316a0(this->f0xc_32, ((void *)(this->f0x10_64)), a2);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_14194dd30_32 *)this->f0x38_64;
    return sub_14194dd80(v2->f0x34_32, ((void *)(v2->f0x38_64)), a2);
}

uint64_t sub_14194dd80(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v4;
    void *v2, *v6;
    struct s_14194dd80_32 *v5;

    if (a1 == 0) {
        v1 = 0;
        v2 = a2;
    } else {
        v1 = a1;
        v3 = v1 << 3;
        v2 = a2;
        v4 = v3;
        do {
            v5 = ((struct s_14004cb50_0 *)(*(ptr_u *)v2));
            if ((uint8_t)sub_140355c70(v5->f0xc_32, ((void *)(v5->f0x10_64)), ((void *)(a3))) != 0) {
                v6 = ((char *)(a2)) + (v1 << 3);
                return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v2 != v6);
            }
            v2 = ((char *)(v2)) + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
        v2 = ((char *)(a2)) + v3;
    }
    v6 = ((char *)(a2)) + (v1 << 3);
    return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v2 != v6);
}
