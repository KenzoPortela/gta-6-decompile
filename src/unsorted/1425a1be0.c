#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425a1be0.h"
#include "unsorted/1404fa0b0.h"

struct s_1425a1be0_0 *sub_1425a1be0(struct s_1425a1be0_0 *a1, uint64_t a2)
{
    uint64_t r9;
    void *v1;
    uint16_t v2;
    uint8_t v3, v4, v9;
    uint64_t v5, v6, v7, v10;
    uint32_t v8;

    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        a1->f0xc_16 = a2;
        return a1;
    }
    v2 = a1->f0xc_16;
    v3 = v2 == 0xffff;
    v4 = (uint32_t)a2 != 0xffff;
    if ((v4 & v3) != 0) {
        v5 = 88;
        v6 = v2;
        v7 = (r9 & 0xffffffffffffff00) | v3;
        v8 = a2;
    } else {
        v9 = v4 | v3;
        if (v9 != 0) {
            a1->f0xc_16 = a2;
            return a1;
        }
        v5 = 96;
        v6 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
        v7 = (r9 & 0xffffffffffffff00) | v9;
        v8 = a2;
    }
    v10 = *(uint64_u *)v1;
    ((fn_t)*(uint64_u *)(v10 + v5))(v1, v10, v6, v7);
    a2 = v8;
    a1->f0xc_16 = a2;
    return a1;
}
