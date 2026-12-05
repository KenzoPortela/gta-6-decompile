#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437a3220.h"
#include "unsorted/14006bd80.h"

void sub_1437a3220(uint32_t a1, void *a2, struct s_1437a3220_2 *a3)
{
    uint64_t v1;
    void *v2;
    int32_t v3;

    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a2 + v1;
        if ((*(uint8_t *)(v2 + 4) & 0x10) == 0) goto continue_1437a324d;
        v3 = a3->f0x3c_32;
        if (v3 != 15) {
            a3->f0x3c_32 = v3 + 1;
            *(uint32_u *)((void *)a3 + ((int64_t)v3 << 2)) = *(uint32_u *)v2;
        }
    continue_1437a324d:
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return;
}
