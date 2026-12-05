#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dac810.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455350b0.h"

void sub_141dac810(struct s_141dac810_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v5, *v9, *v10, *v13, *v14;
    uint32_t v2, v6, v7, v11, v16;
    uint64_t v3, v12, v15, v17;
    uint8_t v8;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    if (*(uint32_u *)v1 >= a2) {
        if (a1->f0x18_32 >= a2) {
            return;
        }
        sub_1455350b0((void *)a1 + 24, a2); return;
    }
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        if (a1->f0x18_32 >= a2) {
            return;
        }
        sub_1455350b0((void *)a1 + 24, a2); return;
    }
    v3 = 0;
    do {
        v4 = v1 + v3;
        if (*(uint32_u *)v4 >= a2) goto continue_b9;
        v5 = v4 + 20;
        v6 = *(uint32_u *)v5;
        if (v6 > 15) {
            v7 = a2;
        } else {
            v8 = 16 / (uint16_t)(uint8_t)v6;
            v7 = -(uint32_t)v8 & (uint32_t)(a2 - 1 + (uint64_t)v8);
        }
        v9 = (void *)sub_144d9c140(*(uint32_u *)(v4 + 16), v7 * (uint64_t)v6);
        v10 = v4 + 4;
        v11 = *(uint32_u *)v10;
        if (v11 != 0) {
            v12 = *(uint32_u *)v5;
            v13 = *(ptr_u *)(v4 + 8);
            local_48 = (uint64_t)v9;
            memcpy(v9, v13, v12 * v11);
        }
        v14 = v4 + 8;
        v15 = *(uint64_u *)v14;
        if (v15 != 0) {
            local_48 = (uint64_t)v9;
            sub_144d9c130(v15);
        }
        *(ptr_u *)v14 = v9;
        *(uint32_u *)v4 = v7;
        v16 = *(uint32_u *)v10;
        v17 = *(uint32_u *)v5;
        memset(v9 + v17 * v16, 0, (v7 - v16) * v17);
    continue_b9:
        v3 = v3 + 40;
    } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 5) != v3);
    if (a1->f0x18_32 >= a2) {
        return;
    }
    sub_1455350b0((void *)a1 + 24, a2); return;
}
