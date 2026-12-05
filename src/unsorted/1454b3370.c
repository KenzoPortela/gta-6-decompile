#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454b3370.h"
#include "unsorted/140005030.h"

void sub_1454b3370(struct s_1454b3370_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v3, v7;
    void *v5;

    if (a3 == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    v3 = 0;
    do {
        if ((uint32_t)v2 == v1) {
            v4 = v1;
            goto continue_b5;
        }
        v5 = a2 + v3;
        if (*(uint32_u *)v5 == 0) {
            v4 = v2;
        } else {
            v6 = v2 + 1;
            a1->f0x4_32 = v6;
            v7 = (uint64_t)a1 + ((uint64_t)(uint32_t)v2 << 2) + 8;
            *(uint32_u *)v7 = 0;
            *(uint32_u *)v7 = *(uint32_u *)v5;
            v4 = v6;
        }
    continue_b5:
        v3 = v3 + 4;
        v2 = v4;
    } while ((uint64_t)a3 << 2 != v3);
    return;
}
