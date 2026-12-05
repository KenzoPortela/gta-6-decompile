#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444008e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400686d0.h"
#include "unsorted/1403766b0.h"
#include "unsorted/1407d3f40.h"
#include "unsorted/141147520.h"
#include "unsorted/144400870.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f68b80.h"
#include "unsorted/1451c86c0.h"
#include "unsorted/145211700.h"
#include "unsorted/1452a8db0.h"

int8_t class_146615c50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444008e0_32 *v1;
    struct s_1444008e0_33 *v2;
    struct s_1444008e0_34 *v3;
    void *v4, *v12, *v13, *v19, *v23;
    int32_t v5, v16;
    uint32_t v6, v7, v10, v11, v20, v21, v22, v24;
    uint64_t v8, v18;
    struct s_1444008e0_36 *v9;
    struct s_1444008e0_37 *v14;
    struct s_1444008e0_39 *v15;
    struct s_1444008e0_38 *v17;

    v1 = (struct s_1444008e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1444008e0_33 *)sub_144edb7b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1444008e0_34 *)v2->f0x1888_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((char *)((void *)v3)) + 7600;
    v5 = (uint32_t)sub_145211700(((struct class_1466d26b0 *)(v4)));
    if (v5 < 1) {
        return 0;
    }
    v6 = 0;
    do {
        v7 = *(uint32_u *)(((char *)(sub_1451c86c0(v4, v6))) + 104);
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) goto continue_b27;
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) goto continue_b27;
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_b27;
        v11 = v9->f0x30_32;
        if ((v10 & v11) != v11) goto continue_b27;
        v12 = (void *)v9->f0x0_64;
        if (v12 == NULL) goto continue_b27;
        v13 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
        if (*(uint8_t *)(((char *)(v13)) + 48) != 3) goto continue_b27;
        v14 = (struct s_1444008e0_37 *)sub_144f68b80(*(uint32_u *)(((char *)(v13)) + 156));
        if (v14 == NULL) goto continue_b27;
        if (v14->f0xcc98_64 == 0) {
            if ((uint8_t)sub_141147520(((struct s_1400016d0_33 *)(v13)), 0) == 0) goto continue_b27;
            v15 = (struct s_1444008e0_39 *)sub_1452a8db0(v1, ((struct s_1400016d0_33 *)(v13)), 0);
            if (v15 == NULL || (v15->f0xaca8_8 & 1) == 0) goto continue_b27;
            if ((uint8_t)sub_140377170(v15->f0xb240_64) == 0) goto continue_b27;
        }
        v16 = v3->f0x1c98_32;
        if (v16 < 1) goto continue_b27;
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v18 = 0;
        v19 = ((char *)((void *)v3)) + 5336;
        do {
            if (v18 >= (uint64_t)v16) goto continue_144400a96;
            v20 = *(uint32_u *)v19;
            if (v20 == 0x1ffff) goto continue_144400a96;
            v21 = v20 & 0x1ffff;
            v22 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v21 << 2));
            if ((~v22 & v17->f0x30_32) != 0 || (v22 & 0x7fe0000) != (v20 & 0xfffe0000)) goto continue_144400a96;
            v23 = (void *)v17->f0x0_64;
            if (v23 != NULL && (uint16_t)*(uint32_u *)(((char *)(v13)) + 160) == (uint16_t)*(uint32_u *)(((char *)(v23)) + v21 * v17->f0x8_32 + 160)) {
                return 1;
            }
        continue_144400a96:
            v18 = v18 + 1;
            v19 = ((char *)(v19)) + 40;
        } while ((uint64_t)v16 != v18);
    continue_b27:
        v24 = v6 + 1;
        v6 = v24;
    } while (v6 != (uint32_t)v5);
    return 0;
}
