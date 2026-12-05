#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c279d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140018d40.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1416b6940.h"
#include "unsorted/142c25ee0.h"
#include "unsorted/143061220.h"

uint64_t class_14634cc30::vf8(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v8, v9, v12, v13, v14, v15, v16;
    struct s_142c279d0_32 *v4;
    void *v6, *v10;
    uint128_t v7, v11;

    if ((uint8_t)this->vt->vf9(this)   != 0) {
        v1 = sub_142c27790(((struct class_146347150 *)(this)), a2);
        if (v1 != 0) {
            return v1;
        }
    }
    v1 = sub_143061220(this->f0x30_32);
    if (v1 != 0) {
        return v1;
    }
    v2 = this->f0x78_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v5 = v4->f0x20_32;
        if (v5 == 0) {
            return sub_143061220(v2);
        }
        v6 = (void *)v4->f0x28_64;
        v7 = (uint8_t)v2 & 0x7f;
        v8 = v2 >> 7;
        for (;;) {
            v9 = v8 & (v5 - 1);
            v10 = ((char *)(v6)) + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v10)) + 16 + (v14 << 4)) != v2) goto continue_142c27a77;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) {
                        return sub_143061220(v2);
                    }
                    v1 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v6)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 20)), ((char *)((void *)this)) + 144)));
                    if (v1 != 0) {
                        return v1;
                    }
                    v3 = this->f0x78_32;
                    return sub_143061220(v3);
                continue_142c27a77:
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v3 = v2;
                break;
            }
            v8 = v9 + 1;
        }
    }
    return sub_143061220(v3);
}
