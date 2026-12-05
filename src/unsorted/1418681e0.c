#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418681e0.h"
#include "unsorted/14139b640.h"

int32_t sub_1418681e0(struct s_1418681e0_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v3, v6, v7, v13, v15, v22, v27, v28, v30;
    uint64_t v2, v4, v5, v8, v9, v10, v11, v12, v16, v18, v20, v24, v25, v26;
    void *v14, *v17;
    bool v19, v29;
    uint16_t v21;
    uint8_t v23;

    if (a3 != 0) {
        v1 = a1->f0x38_32;
        if (v1 != 0) {
            v2 = 0;
            do {
                v3 = (uint32_t)v2 & 0x1f;
                v4 = (uint64_t)((uint32_t)v2 >> 5) << 2;
                v5 = a1->f0x28_64 + v4;
                v6 = *(uint32_u *)v5;
                *(uint32_u *)v5 = v6 | shl32(1, v3);
                if (lshr32(v6, v3) & 1) goto continue_141868354;
                v7 = shl32(1, (uint8_t)v3);
                v8 = a1->f0x8_64 + (uint16_t)v2 * a1->f0x14_32;
                v9 = *(uint64_u *)v8;
                if (v9 <= 0xfeffffffffffffff) {
                    v10 = v9 & 0xffffffffffffff;
                    if (v10 == (*(uint64_u *)a2 & 0xffffffffffffff)) {
                        *(uint64_u *)v8 = v10 + ((v9 & 0xff00000000000000) + 0xffffffffffffff) + 1;
                        v11 = a1->f0x28_64 + v4;
                        *(uint32_u *)v11 = *(uint32_u *)v11 & ~v7;
                        return v2;
                    }
                }
                v12 = a1->f0x28_64 + v4;
                *(uint32_u *)v12 = *(uint32_u *)v12 & ~v7;
            continue_141868354:
                v13 = (uint32_t)v2 + 1;
                v2 = v13;
            } while (v1 != v13);
        }
    }
    v14 = (void *)a1->f0x8_64;
    v15 = a1->f0x14_32;
    v16 = a1->f0x0_64;
    if ((~v16 & 0xffff00000000) == 0) {
        return (uint64_t)a1->f0x10_32;
    }
    for (;;) {
        v17 = v14 + (uint16_t)(v16 >> 32) * v15;
        v18 = a1->f0x0_64;
        v19 = v16 == v18;
        a1->f0x0_64 = v19 ? (uint32_t)(v16 + 1) | ((v16 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v17 << 32) : v18;
        v20 = v19 ? v16 : v18;
        if (v16 == v18) break;
        if ((~v20 & 0xffff00000000) == 0) {
            return (uint64_t)a1->f0x10_32;
        }
        v16 = v20;
    }
    v21 = ((uint32_t)(uint64_t)v17 - a1->f0x8_32) / a1->f0x14_32;
    *(uint64_u *)v17 = (*(uint64_u *)a2 & 0xffffffffffffff) + 0x100000000000000;
    v22 = v21;
    v2 = v21;
    v23 = (uint8_t)v21 & 0x1f;
    v24 = v22 >> 5 << 2;
    v25 = a1->f0x18_64 + v24;
    *(uint32_u *)v25 = *(uint32_u *)v25 | shl32(1, v23);
    v26 = a1->f0x28_64 + v24;
    *(uint32_u *)v26 = *(uint32_u *)v26 & rol32(0xfffffffe, v23);
    v27 = a1->f0x38_32;
    for (;;) {
        if (v27 > v22) {
            return v2;
        }
        v28 = a1->f0x38_32;
        v29 = v27 == v28;
        a1->f0x38_32 = v29 ? (uint32_t)(v2 + 1) : v28;
        v30 = v29 ? (uint64_t)v27 : (uint64_t)v28;
        if (v27 == v30) {
            return v2;
        }
        v27 = v30;
    }
}
