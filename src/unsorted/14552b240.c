#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14552b240.h"
#include "unsorted/14003eee0.h"

uint64_t sub_14552b240(struct s_14552b240_0 *a1, uint64_t a2)
{
    struct s_14552b240_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (struct s_14552b240_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14552b240_32 *)v1->f0x18_64;
    v3 = 0;
    do {
        v4 = (uint64_t)v1 + v3 + 224;
        if (*(uint64_u *)v4 == a2) {
            *(ptr_u *)v4 = a1;
        }
        v3 = v3 + 360;
    } while ((uint64_t)v2 * 360 != v3);
    return (uint64_t)v1;
}
