#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ab4670.h"
#include "unsorted/140003340.h"
#include "unsorted/140004b40.h"
#include "unsorted/1406768f0.h"
#include "unsorted/144d9dab0.h"

int32_t sub_141ab4670(struct s_141ab4670_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    void *v1;
    int32_t v2;
    uint64_t v3, v4;
    struct s_141ab4670_32 *v5;

    v1 = (void *)a1 + 336;
    sub_140004b40(v1);
    v2 = a1->f0x14c_32;
    if (v2 >= 1) {
        v3 = 0;
        v4 = (rbp & 0xffffffffffffff00) | 1;
        for (;;) {
            v5 = *(ptr_u *)((void *)a1 + 8 + ((uint32_t)*(uint16_u *)((void *)a1 + (v3 << 1) + 300) << 4) + 8);
            if (v5 != NULL && v5->f0x10_32 == a2) {
                sub_144d9dab0(v1);
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
            v3 = v3 + 1;
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v3 < (uint64_t)v2);
            if (v3 == (uint64_t)v2) {
                sub_144d9dab0(v1);
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
        }
    }
    v4 = 0;
    sub_144d9dab0(v1);
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
