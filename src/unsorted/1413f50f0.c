#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413f50f0.h"
#include "unsorted/140049600.h"
#include "unsorted/140330020.h"
#include "unsorted/14082c960.h"

void sub_1413f50f0(struct s_1413f50f0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    struct s_1413f50f0_34 *v1;
    struct s_1413f50f0_32 *v2;
    uint32_t v3, v15, v16, v21, v22, v23, v24, v28;
    void *v4, *v17, *v18, *v25, *v26;
    uint64_t v5, v8, v19, v20, v27;
    uint16_t v6, v7;
    v256_t v9, v10, v11, v12, v13;
    struct s_1413f50f0_33 *v14;

    v1 = (struct s_1413f50f0_34 *)a5;
    v2 = (struct s_1413f50f0_32 *)a1->f0x10_64;
    v3 = a2;
    v1->f0xf00_32 = v2->f0x6e_16;
    v4 = (void *)v2->f0x18_64;
    v5 = sub_1413f53b0(v2, *(uint32_u *)(v4 + (v3 << 6) + 52));
    v6 = v2->f0x20_16;
    v7 = v2->f0x30_16;
    v8 = ((v6 & 0xff) > (uint16_t)a2 ? v3 : (uint32_t)(uint8_t)((uint64_t)v6 - 1)) << 6;
    memcpy(v1, *(uint64_u *)(v4 + v8 + 24), 512);
    memcpy((void *)v1 + 512, *(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 24) + v8 + 40), 512);
    memcpy((void *)v1 + 1536, *(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 40) + (uint64_t)((v7 & 0xff) > (uint16_t)(uint8_t)v5 ? (uint32_t)(uint8_t)v5 : (uint32_t)(uint8_t)((uint64_t)v7 - 1)) * 40 + 24), 512);
    memcpy((void *)v1 + 3328, *(uint64_u *)(a1->f0x10_64 + 96), 256);
    v9 = zext256_8(a3);
    v10 = v_shuffle8x32(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 2560) = v10;
    *(v256_u *)((void *)v1 + 2592) = v10;
    *(v256_u *)((void *)v1 + 2624) = v10;
    *(v256_u *)((void *)v1 + 2656) = v10;
    *(v256_u *)((void *)v1 + 2688) = v10;
    *(v256_u *)((void *)v1 + 2720) = v10;
    *(v256_u *)((void *)v1 + 2752) = v10;
    *(v256_u *)((void *)v1 + 2784) = v10;
    v11 = zext256_8(a4);
    v12 = v_shuffle8x32(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 2816) = v12;
    *(v256_u *)((void *)v1 + 2848) = v12;
    *(v256_u *)((void *)v1 + 2880) = v12;
    *(v256_u *)((void *)v1 + 2912) = v12;
    *(v256_u *)((void *)v1 + 2944) = v12;
    *(v256_u *)((void *)v1 + 2976) = v12;
    *(v256_u *)((void *)v1 + 3008) = v12;
    *(v256_u *)((void *)v1 + 3040) = v12;
    v13 = v_eq32x8(v12, v12);
    *(v256_u *)((void *)v1 + 3072) = v13;
    *(v256_u *)((void *)v1 + 3104) = v13;
    *(v256_u *)((void *)v1 + 3136) = v13;
    *(v256_u *)((void *)v1 + 3168) = v13;
    *(v256_u *)((void *)v1 + 3200) = v13;
    *(v256_u *)((void *)v1 + 3232) = v13;
    *(v256_u *)((void *)v1 + 3264) = v13;
    *(v256_u *)((void *)v1 + 3296) = v13;
    v14 = *(ptr_u *)&g_148fe1190;
    if (v14 == NULL) {
        v15 = 0xffffffff;
        memset((void *)v1 + 2048, v15 <= 0 ? v15 : 0, 512); return;
    }
    if (v14->f0x20_8 == 1 && v14->f0x21_8 != 1) {
        v16 = v14->f0x14_32;
        v17 = (void *)v14->f0x18_64;
        v18 = *(ptr_u *)&g_14ab83ec0;
        v19 = 0;
        v20 = v16 - 1;
        for (;;) {
            v21 = (uint32_t)(v19 + v20) >> 1;
            v22 = *(uint32_u *)(v17 + ((uint64_t)v21 << 2));
            v23 = *(uint32_u *)((v22 == 0 ? (uint64_t)v22 : (uint64_t)v18 + v22) + 32);
            if (v23 == 0xe4df46d5) break;
            if (v23 > 0xe4df46d5) {
                v20 = v21 - 1;
            } else {
                v19 = v21 + 1;
            }
            if ((uint32_t)v19 > (uint32_t)v20) {
                v15 = 0xffffffff;
                memset((void *)v1 + 2048, v15 <= v16 ? v15 : 0, 512); return;
            }
        }
        v15 = v21;
        memset((void *)v1 + 2048, v15 <= v16 ? v15 : 0, 512); return;
    }
    v24 = v14->f0x14_32;
    if (v24 == 0) {
        v15 = 0xffffffff;
        memset((void *)v1 + 2048, v15 <= 0 ? v15 : 0, 512); return;
    }
    v25 = (void *)v14->f0x18_64;
    v26 = *(ptr_u *)&g_14ab83ec0;
    v27 = 0;
    while ((v28 = *(uint32_u *)(v25 + (v27 << 2)), *(uint32_u *)((v28 == 0 ? (uint64_t)v28 : (uint64_t)v26 + v28) + 32) != 0xe4df46d5)) {
        v27 = v27 + 1;
        if (v24 == v27) {
            v15 = 0xffffffff;
            memset((void *)v1 + 2048, v15 <= v24 ? v15 : 0, 512); return;
        }
    }
    v15 = v27;
    memset((void *)v1 + 2048, v15 <= v24 ? v15 : 0, 512); return;
}

int8_t sub_1413f53b0(struct s_1413f53b0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint8_t v3, v4;

    v1 = a1->f0x30_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = 0;
        do {
            if (*(uint32_u *)(v2 + (uint64_t)v3 * 40 + 32) == a2) {
                return v3;
            }
            v4 = v3 + 1;
            v3 = v4;
        } while (v1 > (uint16_t)v3);
    }
    return 0;
}
