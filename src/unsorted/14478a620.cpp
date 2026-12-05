#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14478a620.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14478a530.h"
#include "unsorted/144e372a0.h"

void class_1466770e0::vf3(struct s_1402b8c50_32 *a2, void *a3)
{
    this->sub_14478a640(a2->f0x8_32, a2->f0xf_8, a3); return;
}

int8_t class_1466770e0::sub_14478a640(uint32_t a2, uint8_t a3, void *a4)
{
    uint32_t v1, v2, v4, v6, v9, v10, v12, v14, v16;
    uint64_t v3, v5, v11, v13, v17;
    uint8_t v7, v8, v15;
    uint64_t local_20;

    v1 = this->f0x20_32;
    if (v1 == 0) {
        if (this->f0x24_32 == 0) goto L_14478a73d;
        v2 = this->f0x10_32;
        if (((a2 == 0) | (v2 == 0)) != 0) {
            return 0;
        }
        v3 = this->f0x18_64;
        v4 = v2 - 1;
        v5 = v4 & a2;
        v6 = *(uint32_u *)(v3 + (v5 << 2));
        v7 = v6 != 0;
        v8 = v7;
        if (((v6 != a2) & v7) == 1) {
            do {
                v5 = (uint32_t)((v3 + 4 + (v5 << 2) - v3) >> 2) & v4;
                v9 = *(uint32_u *)(v3 + (v5 << 2));
                v8 = v9 != 0;
            } while (v9 != 0 && v9 != a2);
        }
    } else {
        if (v1 != a3) {
            return 0;
        }
        if (this->f0x24_32 == 0) goto L_14478a73d;
        v10 = this->f0x10_32;
        if (((a2 == 0) | (v10 == 0)) != 0) {
            return 0;
        }
        v11 = this->f0x18_64;
        v12 = v10 - 1;
        v13 = v12 & a2;
        v14 = *(uint32_u *)(v11 + (v13 << 2));
        v15 = v14 != 0;
        v8 = v15;
        if (((v14 != a2) & v15) == 1) {
            for (;;) {
                v13 = (uint32_t)((v11 + 4 + (v13 << 2) - v11) >> 2) & v12;
                v16 = *(uint32_u *)(v11 + (v13 << 2));
                v8 = v16 != 0;
                if (v16 == 0) break;
                if (v16 == a2) break;
            }
        }
    }
    if (v8 == 0) {
        return 0;
    }
L_14478a73d:
    sub_144e37860(this->f0x8_32, this->f0xc_8, ((struct s_1400feec0_32 *)(&local_20)));
    v17 = local_20;
    *(uint64_u *)a4 = v17;
    return 1;
}
