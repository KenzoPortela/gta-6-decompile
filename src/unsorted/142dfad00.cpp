#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dfad00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1406983f0.h"
#include "unsorted/1419e9770.h"
#include "unsorted/141a6efb0.h"
#include "unsorted/14332e730.h"

void class_14637e0e0::vf66(struct s_1400016d0_33 *a2, uint64_t a3, struct s_142dfad00_3 *a4)
{
    uint64_t v1, v6, v10, v16, v18, v22, v24;
    uint32_t v2, v3, v7, v8, v9, v11, v12, v19, v20, v21;
    struct s_142dfad00_32 *v4;
    struct s_142dfad00_33 *v5, *v15;
    uint8_t v13;
    uint16_t v14;
    void *v17, *v23;
    uint64_t local_50;
    uint64_t local_48;

    v1 = sub_141a6efb0(((struct s_140001550_33 *)(((char *)((void *)this)) + 224)));
    v2 = this->f0xe4_32;
    v3 = (v1 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v1 == 0);
    if (v2 == 0) {
        this->vt->vf33__purecall(this, a2, 0xa7760ffe, a4); return;
    }
    v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
    local_48 = (uint64_t)a2;
    v5 = ((struct s_1419e9f70_32 *)(((char *)((void *)this)) + 232));
    v6 = v2;
    for (;;) {
        v7 = v5->f0x0_32;
        if (v7 == 0x1ffff) goto continue_142dfadad;
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v4->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_142dfadad;
        v10 = v4->f0x0_64;
        if (v10 == 0) goto continue_142dfadad;
        v11 = v5->f0xc_32;
        if (v11 != 5 && v10 + v8 * v4->f0x8_32 == a3) {
            v5->f0xc_32 = 5;
            v12 = v11;
            v13 = v3;
            break;
        }
    continue_142dfadad:
        v5 = ((struct s_1419e9f70_32 *)(((char *)((void *)v5)) + 40));
        if (v6 == 1) {
            v12 = 2;
            v13 = 0;
            break;
        }
        v6 = v6 - 1;
    }
    v14 = a4->f0x8_16;
    local_50 = (uint64_t)this;
    if (v14 != 0) {
        v15 = (struct s_142dfad00_33 *)a4->f0x0_64;
        v5 = v15;
        do {
            v16 = v5->f0x0_64;
            v17 = ((char *)((void *)this)) + 244;
            v18 = v2;
            do {
                v19 = *(uint32_u *)(((char *)(v17)) - 12);
                if (v19 == 0x1ffff) goto continue_b20;
                v20 = v19 & 0x1ffff;
                v21 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v20 << 2));
                if ((~v21 & v4->f0x30_32) != 0 || (v21 & 0x7fe0000) != (v19 & 0xfffe0000)) goto continue_b20;
                v22 = v4->f0x0_64;
                if (v22 == 0) goto continue_b20;
                if (*(uint32_u *)v17 != 5 && v22 + v20 * v4->f0x8_32 == v16) {
                    *(uint32_u *)v17 = 5;
                    v13 = v3;
                }
            continue_b20:
                v17 = ((char *)(v17)) + 40;
                v18 = v18 - 1;
            } while (v18 != 0);
            v5 = ((struct s_1419e9f70_32 *)(((char *)((void *)v5)) + 8));
        } while ((uint64_t)v5 != (uint64_t)v15 + ((uint64_t)v14 << 3));
    }
    if (v12 != 2) {
        if (v12 - 3 > 1) {
            if ((v13 & 1) == 0) {
                return;
            }
            sub_143331980(a2, ((struct s_1401b13b0_0 *)(this->f0x10_64)), 0); return;
        }
        v23 = (void *)(uint64_t)this->vt;
        v24 = 0x7af1713b;
    } else {
        v23 = (void *)(uint64_t)this->vt;
        v24 = 0xa7760ffe;
    }
    ((fn_t)*(uint64_u *)(((char *)(v23)) + 264))(this, a2, v24, v5);
    if ((v13 & 1) == 0) {
        return;
    }
    sub_143331980(a2, ((struct s_1401b13b0_0 *)(this->f0x10_64)), 0); return;
}
