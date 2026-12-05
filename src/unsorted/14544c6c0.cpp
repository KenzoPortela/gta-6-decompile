#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14544c6c0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14093e830.h"
#include "unsorted/140a0ef20.h"
#include "unsorted/140a0ef30.h"
#include "unsorted/140a0f160.h"
#include "unsorted/141868ff0.h"
#include "unsorted/141906b70.h"
#include "unsorted/143305bf0.h"
#include "unsorted/143338920.h"

void class_1463f1c70::vf1()
{
    uint32_t v1, v3, v6, v15, v20, v23, v32, v41;
    struct s_14544c6c0_32 *v2;
    uint16_t v4, v5, v9, v16, v26, v28, v38;
    struct s_14544c6c0_33 *v7;
    uint64_t v8, v11, v13, v18, v19, v21, v22, v25, v27, v31, v33, v34, v35, v37, v40, v42, v43;
    struct s_14544c6c0_34 *v10, *v12;
    void *v14, *v17, *v24, *v29, *v30, *v36, *v39;
    int32_t v44;
    uint64_t local_68;
    uint8_t local_60[12];
    uint8_t local_50[12];

    sub_140a0f160(((struct s_140004ce0_1 *)(local_50)));
    v1 = *(uint32_u *)&local_50[8];
    v2 = ((struct s_1400682f0_33 *)(*(ptr_u *)local_50));
    for (;;) {
        sub_140a0ef20(((struct s_14001b020_1 *)(local_60)));
        if (v1 == *(uint32_u *)&local_60[8] && (uint64_t)v2 == *(uint64_u *)local_60) break;
        v3 = this->f0x60_32;
        if (v3 == 0 || *(uint32_u *)(v2->f0x8_64 + (uint64_t)v1 * 104 + 24) == v3) {
            v4 = this->f0x28_16;
            v5 = this->f0x38_16;
            if ((v4 | v5) != 0) {
                v6 = *(uint32_u *)(v2->f0x8_64 + (uint64_t)v1 * 104 + 16);
                if ((uint8_t)sub_14093e910() == 0) {
                    v7 = ((struct s_14544c6c0_33 *)(*(ptr_u *)&g_14abb9aa8));
                    if (v7 == NULL) goto L_b5;
                } else {
                    v8 = sub_1433397d0(v6);
                    v7 = ((struct s_14544c6c0_33 *)(*(ptr_u *)&g_14abb9aa8));
                    if (((v7 == NULL) | (uint8_t)v8) != 0) goto L_b5;
                }
                if ((uint8_t)sub_14093e910() != 0) {
                    if (((v7 == NULL) | (uint8_t)sub_1433397d0(v6)) != 0) goto L_b5;
                }
                v9 = v7->f0x38_16;
                if (v9 != 0) {
                    v10 = (struct s_14544c6c0_34 *)v7->f0x30_64;
                    v11 = v9;
                    v12 = v10;
                    do {
                        v13 = v11 >> 1;
                        v14 = ((char *)((void *)v12)) + v13 * 40;
                        v15 = *(uint32_u *)v14;
                        v11 = v15 >= v6 ? v13 : ~v13 + v11;
                        v12 = (struct s_14544c6c0_34 *)(v15 < v6 ? (uint64_t)v14 + 40 : (uint64_t)v12);
                    } while ((int64_t)v11 > 0);
                    if ((uint64_t)v12 != (uint64_t)v10 + (uint64_t)v9 * 40 && v12->f0x0_32 == v6) {
                        v16 = v12->f0x20_16;
                        if (v16 != 0) {
                            v17 = (void *)this->f0x20_64;
                            local_68 = v12->f0x18_64;
                            v18 = 0;
                            do {
                                v19 = v18 * 48;
                                if (v4 != 0) {
                                    v20 = *(uint32_u *)(local_68 + v19 + 8);
                                    v21 = 0;
                                    do {
                                        if (*(uint32_u *)(((char *)(v17)) + v21) == v20) {
                                            v22 = v6;
                                            goto L_b17;
                                        }
                                        v21 = v21 + 4;
                                    } while ((uint64_t)v4 << 2 != v21);
                                }
                                if (v5 == 0) goto continue_14544c9ce;
                                v23 = *(uint32_u *)(local_68 + v19);
                                v24 = (void *)this->f0x30_64;
                                v25 = 0;
                                do {
                                    if (*(uint32_u *)(((char *)(v24)) + v25) == v23) {
                                        v22 = v6;
                                        goto L_b17;
                                    }
                                    v25 = v25 + 4;
                                } while ((uint64_t)v5 << 2 != v25);
                            continue_14544c9ce:
                                v18 = v18 + 1;
                            } while (v18 != v16);
                        }
                    }
                }
            }
        L_b5:
            v26 = this->f0x48_16;
            if (v26 != 0) {
                v27 = v2->f0x8_64 + (uint64_t)v1 * 104;
                v28 = *(uint16_u *)(v27 + 64);
                if (v28 == 0) goto L_b12;
                v29 = (void *)this->f0x40_64;
                v30 = *(ptr_u *)(v27 + 56);
                v31 = 0;
                for (;;) {
                    v32 = *(uint32_u *)(((char *)(v30)) + (v31 << 3));
                    v33 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v29)) + v33) == v32) {
                            v22 = *(uint32_u *)(v27 + 16);
                            goto L_b17;
                        }
                        v33 = v33 + 4;
                    } while ((uint32_t)v26 << 2 != v33);
                    v31 = v31 + 1;
                    if (v31 == v28) goto L_b12;
                }
            L_b17:
                ((struct class_1463f31c0 *)(this))->sub_140a0ef30(v22);
                if (this->f0x64_8 == 1) {
                    ((struct class_1463f31c0 *)(this))->sub_140a0ef30(*(uint32_u *)(v2->f0x8_64 + (uint64_t)v1 * 104 + 20));
                }
            }
        L_b12:
            if (this->f0x58_16 != 0) {
                v34 = (uint64_t)v1 * 104;
                v35 = v2->f0x8_64 + v34;
                if (*(uint16_u *)(v35 + 64) != 0) {
                    v36 = (void *)(v35 + 56);
                    v37 = 0;
                    do {
                        v38 = this->f0x58_16;
                        if (v38 == 0) goto continue_b33;
                        v39 = (void *)this->f0x50_64;
                        v40 = *(uint64_u *)v36 + (v37 << 3);
                        v41 = *(uint32_u *)(v40 + 4);
                        v42 = 0;
                        while (*(uint32_u *)(((char *)(v39)) + v42) != v41) {
                            v42 = v42 + 4;
                            if ((uint32_t)v38 << 2 == v42) goto continue_b33;
                        }
                        ((struct class_1463f31c0 *)(this))->sub_140a0ef30(*(uint32_u *)v40);
                    continue_b33:
                        v37 = v37 + 1;
                        v43 = v2->f0x8_64 + v34;
                        v36 = (void *)(v43 + 56);
                    } while (v37 < *(uint16_u *)(v43 + 64));
                }
            }
        }
        if (this->f0x65_8 == 1) {
            ((struct class_1463f31c0 *)(this))->sub_140a0ef30(*(uint32_u *)(v2->f0x8_64 + (uint64_t)v1 * 104 + 24));
        }
        v44 = v1 + 1;
        if (v44 < v2->f0x10_16) {
            v1 = v44;
        } else {
            v1 = 0;
            v2 = NULL;
        }
    }
    return;
}
