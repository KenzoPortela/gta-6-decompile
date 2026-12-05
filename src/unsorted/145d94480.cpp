#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d94480.h"
#include "unsorted/140001000.h"
#include "unsorted/140086830.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/140229980.h"
#include "unsorted/1403131c0.h"
#include "unsorted/1406d3150.h"
#include "unsorted/140a21470.h"
#include "unsorted/1413d7c10.h"
#include "unsorted/143797b10.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f474e0.h"
#include "unsorted/1451d1cf0.h"

int32_t class_14650c3a0::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbx;
    uint8_t v1;
    struct s_140a22d30_0 *v2;
    struct s_145d94480_32 *v3;
    uint32_t v4, v6, v11, v14, v16, v19, v20, v21;
    uint64_t v5, v9, v13, v17;
    struct s_145d94480_33 *v7;
    int32_t v8, v15;
    void *v10, *v12;
    struct s_145d94480_34 *v18;
    struct s_145d94480_36 *v22;
    uint8_t local_3c[4];
    uint8_t local_38[14];

    v1 = a2->f0x8_8;
    v2 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v3 = (struct s_145d94480_32 *)sub_140a22d30(v2, v1);
    v4 = (rbx & 0xffffffffffffff00) | 2;
    if (v3 == NULL) {
        return v4;
    }
    v5 = ((uint64_t)(sub_140a22e50(v2, v1)));
    if (v5 == 0) {
        return v4;
    }
    v6 = v3->f0x9c_32;
    if ((uint8_t)sub_144f474e0(v6, v1) == 0) {
        return v4;
    }
    v7 = (struct s_145d94480_33 *)sub_144da10f0(v6);
    if (v7 == NULL) {
        return v4;
    }
    *(uint64_u *)&local_38[6] = 0;
    *(uint64_u *)local_38 = 0;
    if ((uint8_t)sub_1451d1d50(((struct s_1406d39f0_32 *)(v7)), local_38, local_3c) == 0) {
        return v4;
    }
    v8 = v7->f0x1a4_32;
    if (v8 < 1) {
        v9 = 0;
    } else {
        v10 = ((char *)((void *)v7)) + 428;
        v11 = (uint32_t)*(uint16_u *)&local_3c[2] << 16;
        v12 = v10;
        v13 = 0;
        for (;;) {
            if ((*(uint32_u *)(((char *)(v12)) - 4) ^ v11) >= 256) goto continue_145d94551;
            v14 = *(uint32_u *)v12;
            if ((v14 & 0x7fffffff) != 0x4210d548) goto continue_145d94551;
            v15 = v14;
        L_b11:
            if (v15 < 0) {
                v9 = 0;
                break;
            }
            v16 = *(uint32_u *)(((char *)((void *)v7)) + 424 + (v13 << 4) + 8);
            v17 = (uint64_t)v16 & 0x1ffff;
            if (v17 == 0x1ffff) {
                v9 = 0;
                break;
            }
            v18 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
            if (v18 == NULL) {
                v9 = 0;
                break;
            }
            v19 = v18->f0x30_32;
            v20 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
            v9 = (((v16 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64 : 0;
            break;
        continue_145d94551:
            v13 = v13 + 1;
            if ((uint64_t)v8 != v13) {
                v12 = ((char *)(v12)) + 16;
            } else {
                v13 = 0;
                for (;;) {
                    if ((*(uint32_u *)(((char *)(v10)) - 4) ^ v11) <= 255) {
                        v21 = *(uint32_u *)v10;
                        if ((v21 & 0x7fffffff) == 0x6f175677) {
                            v15 = v21;
                            goto L_b11;
                        }
                    }
                    v13 = v13 + 1;
                    if ((uint64_t)v8 == v13) {
                        v9 = 0;
                        goto break_b15;
                    }
                    v10 = ((char *)(v10)) + 16;
                }
            }
        }
    }
break_b15:
    if (v9 != v5) {
        return v4;
    }
    if (this->f0x10_8 == 1) {
        v22 = (struct s_145d94480_36 *)sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8))), *(uint32_u *)local_38);
        if (v22 != NULL && (v22->f0x7d_8 & 1) != 0) {
            return v4;
        }
    }
    return (rbx & 0xffffffffffffff00) | 1;
}
