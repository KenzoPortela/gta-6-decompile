#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143611430.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/141925800.h"
#include "unsorted/142038130.h"
#include "unsorted/14519f120.h"
#include "unsorted/145304c50.h"
#include "unsorted/1453b5fd0.h"
#include "unsorted/1453b9a20.h"

int32_t class_146477010::vf1(uint64_t a2)
{
    struct s_143611430_33 *v1;
    uint32_t v2, v8, v13, v22;
    void *v3, *v10, *v12, *v15, *v18, *v19;
    uint64_t v4, v11, v17, v20, v21;
    struct s_143611430_34 *v5;
    struct s_143611430_35 *v6;
    struct class_146600350 *v7;
    uint16_t v9, v16;
    struct s_143611430_36 *v14;
    uint8_t local_b28[88];
    uint8_t local_a20[2536];

    v1 = ((struct s_143611430_33 *)(*(ptr_u *)(this->f0x10_64 + 32)));
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b6;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b5;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x24e7293a)   == 0) goto continue_b5;
            sub_1403b7610(((struct s_1400704c0_1 *)(local_a20)), v5);
            memcpy(local_b28, ((void *)(v5->f0x20_64)), 264);
            *(uint64_u *)&local_b28[80] = a2;
            sub_145304c50(v5, ((void *)(this->f0x10_64)));
            v6 = (struct s_143611430_35 *)this->f0x8_64;
            v7 = (struct class_146600350 *)v6->f0x8_64;
            if (v7 != NULL) {
                if ((uint8_t)sub_14519fae0(v7, ((struct s_1400704c0_1 *)(local_b28))) == 0) {
                    v8 = 7;
                    sub_1403b75c0(((struct s_140295220_33 *)(*(uint64_u *)&local_a20[2528])));
                    return v8;
                }
                v6 = (struct s_143611430_35 *)this->f0x8_64;
            }
            v9 = v6->f0x18_16;
            if (v9 != 0) {
                v10 = (void *)v6->f0x10_64;
                v11 = 0;
                do {
                    v12 = *(ptr_u *)(((char *)(v10)) + v11);
                    VCALL(v12, 1)(v12, local_b28);
                    v11 = v11 + 8;
                } while ((uint32_t)v9 << 3 != v11);
                v6 = (struct s_143611430_35 *)this->f0x8_64;
            }
            if (v6->f0x20_8 == 0) {
                v8 = *(uint8_t *)(this->f0x8_64 + 33) != 0 ? (uint32_t)279 : 7;
                sub_1403b75c0(((struct s_140295220_33 *)(*(uint64_u *)&local_a20[2528])));
                return v8;
            }
            if (this->f0x30_64 == 0) {
                v8 = *(uint8_t *)(this->f0x8_64 + 33) != 0 ? (uint32_t)279 : 7;
                sub_1403b75c0(((struct s_140295220_33 *)(*(uint64_u *)&local_a20[2528])));
                return v8;
            }
            v13 = v6->f0x0_32;
            v14 = (struct s_143611430_36 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 24)));
            if (v14 == NULL) {
                v8 = *(uint8_t *)(this->f0x8_64 + 33) != 0 ? (uint32_t)279 : 7;
                sub_1403b75c0(((struct s_140295220_33 *)(*(uint64_u *)&local_a20[2528])));
                return v8;
            }
            v15 = (void *)this->f0x20_64;
            v16 = this->f0x28_16;
            v17 = (uint64_t)v16 << 2;
            v18 = ((char *)(v15)) + v17;
            if (v16 == 0) {
                v19 = v15;
            } else {
                v20 = 0;
                for (;;) {
                    v19 = ((char *)(v15)) + v20;
                    if (*(uint32_u *)v19 == v13) break;
                    v20 = v20 + 4;
                    if (v17 == v20) {
                        v19 = v18;
                        goto L_b24;
                    }
                }
                if (v17 - 4 != v20) {
                    v21 = v20 + 4;
                    for (;;) {
                        v22 = *(uint32_u *)(((char *)(v15)) + v21);
                        if (v22 != v13) {
                            *(uint32_u *)v19 = v22;
                            v19 = ((char *)(v19)) + 4;
                        }
                        v21 = v21 + 4;
                        if ((uint32_t)v16 << 2 == v21) break;
                    }
                }
            }
        L_b24:
            sub_141925800(((struct s_141089da0_0 *)(((char *)((void *)this)) + 32)), v19, v18);
            sub_1453b5fd0(v14->f0x1790_32, ((void *)(v14->f0x1798_64)), v13, this->f0x30_64);
            v8 = *(uint8_t *)(this->f0x8_64 + 33) != 0 ? (uint32_t)279 : 7;
            sub_1403b75c0(((struct s_140295220_33 *)(*(uint64_u *)&local_a20[2528])));
            return v8;
        continue_b5:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b6:
        v1 = (struct s_143611430_33 *)v1->f0x28_64;
        if (v1 == NULL) {
            v8 = 7;
            break;
        }
    }
    return v8;
}
