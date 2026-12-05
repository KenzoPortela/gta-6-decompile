#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14559fbd0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14005b720.h"
#include "unsorted/140178600.h"
#include "unsorted/1407a07b0.h"
#include "unsorted/145022ff0.h"

uint64_t sub_14559fbd0(struct s_14559fbd0_0 *a1, struct s_14559fbd0_1 *a2)
{
    uint64_t rbx;
    struct s_14559fbd0_32 *v1, *v4;
    uint32_t v2;
    uint16_t v3, v14, v18, v19;
    void *v5, *v6, *v7, *v15, *v20;
    uint8_t v8, v10, v12, v16, v21, v23;
    uint64_t v9, v11, v17, v22;
    bool v13;
    uint8_t local_50[16];

    v1 = (struct s_14559fbd0_32 *)a2->f0x20_64;
    if ((v1->f0x26e_8 & 2) == 0) {
        v2 = a1->f0x34_32;
        a1->f0x3d0_16 = 0;
        a1->f0x390_16 = 0xffff;
        v3 = 1;
    } else {
        v3 = v1->f0x30c_8;
        v2 = a1->f0x34_32;
        v1 = (struct s_14559fbd0_32 *)sub_1407a07b0(a2);
        v4 = (struct s_14559fbd0_32 *)a2->f0x20_64;
        if (v4 != NULL && (v4->f0x26e_8 & 2) != 0) {
            v5 = (void *)v4->f0x528_64;
            v6 = v5 + ((uint32_t)(uint16_t)(uint64_t)v1 << 5);
            if (*(uint8_t *)(v6 + 24) != 1) {
                v1 = (struct s_14559fbd0_32 *)v5;
            } else {
                v7 = (void *)v4->f0x538_64;
                v8 = v4->f0x30c_32;
                v9 = (uint32_t)*(uint16_u *)(v6 + 20) << 6;
                *(uint64_u *)&local_50[8] = v8;
                v10 = *(uint8_t *)(v7 + v9 + 12);
                v11 = (rbx & 0xffffffffffffff00) | v10;
                v12 = v10 < v8;
                v13 = (uint16_t)(uint64_t)v1 == 0xffff;
                if ((v12 & v13) == 0) {
                    if (v10 == v8) {
                        v1 = (struct s_14559fbd0_32 *)((v9 & 0xffffffffffffff00) | v12);
                        goto L_b13;
                    }
                    if (!v13) {
                        do {
                            sub_145022ff0(v4, local_50, (uint8_t)v11);
                            v14 = *(uint16_u *)&local_50[4];
                            v15 = (void *)a1 + ((uint64_t)(uint8_t)v11 << 1);
                            *(uint16_u *)(v15 + 976) = v14;
                            *(uint16_u *)(v15 + 912) = 0xffff;
                            v16 = (uint8_t)v11 + 1;
                            if (v16 >= v8) {
                                v11 = v16;
                                v17 = v14;
                                continue;
                            }
                            v11 = v16;
                            for (;;) {
                                v18 = *(uint16_u *)(*(uint64_u *)((void *)v4 + (v11 << 3) + 784) + 474);
                                if (v18 == 0xffff) {
                                    if (v10 == v11) {
                                        v11 = v10;
                                        v17 = v18;
                                        break;
                                    }
                                    v17 = v18;
                                } else {
                                    v17 = (uint32_t)v18 << 6;
                                    if (*(uint16_u *)(v4->f0x538_64 + v17 + 44) == (uint16_t)(uint64_t)v1 || v10 == v11) break;
                                }
                                v11 = v11 + 1;
                                if (*(uint64_u *)&local_50[8] == v11) {
                                    v1 = (struct s_14559fbd0_32 *)v17;
                                    goto L_b13;
                                }
                            }
                        } while ((uint8_t)v11 != v8);
                        v1 = (struct s_14559fbd0_32 *)v17;
                        goto L_b13;
                    }
                }
                do {
                    sub_145022ff0(v4, local_50, (uint8_t)v11);
                    v19 = *(uint16_u *)&local_50[4];
                    v20 = (void *)a1 + ((uint64_t)(uint8_t)v11 << 1);
                    *(uint16_u *)(v20 + 976) = v19;
                    *(uint16_u *)(v20 + 912) = 0xffff;
                    v21 = (uint8_t)v11 + 1;
                    if (v21 >= v8) {
                        v11 = v21;
                        v1 = (struct s_14559fbd0_32 *)(uint64_t)v19;
                        continue;
                    }
                    v11 = v21;
                    for (;;) {
                        v1 = *(ptr_u *)((void *)v4 + (v11 << 3) + 784);
                        if (*(uint16_u *)((void *)v1 + 474) != 0xffff || v10 == v11) break;
                        v11 = v11 + 1;
                        if (*(uint64_u *)&local_50[8] == v11) goto L_b13;
                    }
                } while ((uint8_t)v11 != v8);
            }
        }
    }
L_b13:
    a1->f0x38e_16 = v3;
    if ((int32_t)v2 < 1) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14559fbd0_32 *)a1->f0x38_64;
    v22 = 0;
    do {
        v23 = *(uint8_t *)((void *)v1 + (v22 << 2) + 2);
        if (v23 != 255) {
            *(uint16_u *)((void *)a1 + ((uint64_t)v23 << 1) + 912) = v22;
        }
        v22 = v22 + 1;
    } while (v2 != v22);
    return (uint64_t)v1;
}
