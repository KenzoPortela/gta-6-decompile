#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c1660.h"
#include "unsorted/140275110.h"

int32_t sub_1455c1660(struct s_1455c1660_0 *a1)
{
    uint64_t rbp;
    uint64_t rbx;
    uint64_t r10;
    uint32_t v1, v2, v21;
    uint64_t v3, v4, v5, v23, v24, v25;
    void *v6, *v7, *v9, *v11, *v15, *v16, *v19;
    uint8_t v8, v10, v12, v14, v17, v18;
    bool v13, v20;
    struct s_1455c1660_33 *v22;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = a1->f0x10_64;
            v5 = v3 << 3;
            v6 = *(ptr_u *)(v4 + v5);
            if (v6 == NULL) goto continue_b9;
            v7 = v6 + 46;
            v8 = *(uint8_t *)v7;
            if ((v8 & 1) != 0) {
                v9 = v6 + 45;
                v10 = v8 & 0xfe;
                *(uint8_t *)v9 = (*(uint8_t *)v9 & 0xf) | 0x40;
                *(uint8_t *)v7 = v10;
                r10 = ((uint64_t)(uint32_t)((v4 & 0xffffffffffffff00) | v8) & 0xffffffffffffff00) | v10;
                rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x80_64 != 0);
            } else {
                rbx = 0;
            }
            v11 = v6 + 78;
            v12 = *(uint8_t *)v11;
            r10 = (r10 & 0xffffffffffffff00) | v12;
            v13 = (*(uint8_t *)(v6 + 44) & 0xf) == 4;
            v14 = (*(uint8_t *)(v6 + 76) & 0xf) == 4;
            if ((v12 & 1) != 0) {
                v15 = v6 + 77;
                *(uint8_t *)v15 = (*(uint8_t *)v15 & 0xf) | 0x40;
                *(uint8_t *)v11 = v12 & 0xfe;
                rbx = ((uint64_t)(uint32_t)r10 & 0xffffffffffffff00) | (uint8_t)(a1->f0x80_64 != 0);
            }
            v16 = v6 + 110;
            v17 = *(uint8_t *)v16;
            rbp = (rbp & 0xffffffffffffff00) | v17;
            v18 = (*(uint8_t *)(v6 + 108) & 0xf) == 4;
            if ((v17 & 1) != 0) {
                v19 = v6 + 109;
                *(uint8_t *)v19 = (*(uint8_t *)v19 & 0xf) | 0x40;
                *(uint8_t *)v16 = v17 & 0xfe;
                rbx = ((uint64_t)(uint32_t)rbp & 0xffffffffffffff00) | (uint8_t)(a1->f0x80_64 != 0);
            }
            v20 = (v8 & v12 & v17 & 1) != 0;
            v21 = v20 ? ((v13 | v14 | v18) == 0 ? v2 : v2 | 0x10) : v2;
            if (v20) {
                v22 = *(ptr_u *)(a1->f0x10_64 + v5);
                if ((int8_t)v22->f0x98_8 >= 0) {
                    v23 = a1->f0x78_64;
                    if (v23 != 0) {
                        v24 = a1->f0x80_64;
                        ((fn_t)v23)(v24, v22->f0x80_32);
                        r10 = __clobbered_r10;
                        rbp = v21;
                    }
                }
            }
            if ((uint8_t)rbx != 0) {
                v25 = *(uint64_u *)(a1->f0x10_64 + v5) + 152;
                *(uint8_t *)v25 = *(uint8_t *)v25 | 0x20;
                v2 = v21 | 8;
            } else {
                v2 = v21;
            }
        continue_b9:
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return v2;
}
