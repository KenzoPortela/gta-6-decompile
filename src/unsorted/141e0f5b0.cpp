#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e0f5b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140139620.h"
#include "unsorted/1408d8fa0.h"
#include "unsorted/14211d390.h"
#include "unsorted/144843490.h"
#include "unsorted/144d9a260.h"

void sub_141e0f5b0(struct s_141e0f5b0_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v15, *v18, *v21, *v24, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33;
    uint32_t v2, v17, v19, v23;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v20, v25;
    uint128_t v22;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 0x13910;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 0x13910;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = v1;
    do {
        v14 = 0;
        do {
            v15 = ((char *)(v13)) + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = (uint64_t)v13 + 16 + v14 * 5008;
            v17 = *(uint32_u *)v16;
            v18 = (void *)a1->f0x8_64;
            v19 = a1->f0x0_32 - 1;
            v20 = (v17 >> 7) & v19;
            for (;;) {
                v21 = ((char *)(v18)) + v20 * 0x13910;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v23 != 0) break;
                v20 = ((uint32_t)v20 + 1) & v19;
            }
            v24 = (void *)(v16 + 16);
            v25 = ctz32(v23);
            *(uint8_t *)(((char *)(v21)) + v25) = (uint8_t)v17 & 0x7f;
            v26 = ((char *)(v21)) + v25 * 5008;
            *(uint32_u *)(((char *)(v26)) + 16) = *(uint32_u *)v16;
            ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v26 + 32)))->ctor(((struct s_14211d570_1 *)(v24)));
            v27 = (void *)(v16 + 640);
            ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v26 + 656)))->ctor(((struct s_14211d570_1 *)(v27)));
            v28 = (void *)(v16 + 1264);
            ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v26 + 1280)))->ctor(((struct s_14211d570_1 *)(v28)));
            v29 = (void *)(v16 + 1888);
            ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v26 + 1904)))->ctor(((struct s_14211d570_1 *)(v29)));
            v30 = (void *)(v16 + 2512);
            ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v26 + 2528)))->ctor(((struct s_14211d570_1 *)(v30)));
            v31 = (void *)(v16 + 3136);
            ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v26 + 3152)))->ctor(((struct s_14211d570_1 *)(v31)));
            v32 = (void *)(v16 + 3760);
            ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v26 + 3776)))->ctor(((struct s_14211d570_1 *)(v32)));
            v33 = (void *)(v16 + 4384);
            ((struct class_146681da0 *)((struct class_146681da0 *)((uint64_t)v26 + 4400)))->ctor(((struct s_14211d570_1 *)(v33)));
            *(uint8_t *)v15 = 128;
            ((struct class_146681da0 *)((struct class_146681da0 *)v33))->dtor();
            ((struct class_146681da0 *)((struct class_146681da0 *)v32))->dtor();
            ((struct class_146681da0 *)((struct class_146681da0 *)v31))->dtor();
            ((struct class_146681da0 *)((struct class_146681da0 *)v30))->dtor();
            ((struct class_146681da0 *)((struct class_146681da0 *)v29))->dtor();
            ((struct class_146681da0 *)((struct class_146681da0 *)v28))->dtor();
            ((struct class_146681da0 *)((struct class_146681da0 *)v27))->dtor();
            ((struct class_146681da0 *)((struct class_146681da0 *)v24))->dtor();
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = ((char *)(v13)) + 0x13910;
    } while ((uint64_t)v13 != (uint64_t)v2 * 0x13910 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
