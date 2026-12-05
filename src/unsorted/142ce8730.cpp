#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce8730.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140af8330.h"
#include "unsorted/142ce8660.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f924c0.h"
#include "unsorted/145042180.h"
#include "unsorted/1450422a0.h"

void class_146359920::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142ce8730_32 *v1;
    void *v2, *v3, *v16, *v18, *v24, *v36, *v39;
    uint32_t v4, v5, v6, v8, v10, v11, v12, v19, v20, v28, v30, v31, v37;
    uint8_t v7, v27;
    struct s_142ce8730_33 *v9;
    uint64_t v13, v14, v15, v17, v25, v26, v32, v33, v34, v35, v38;
    struct s_144f02e30_0 *v21;
    struct s_142ce8730_35 *v22;
    int32_t v23;
    struct s_142ce8730_36 *v29;
    uint64_t local_4e0;
    uint8_t local_4d8[8];
    uint8_t local_4d0[8];
    uint32_t local_4c4;
    uint64_t local_4c0;
    uint64_t local_4b8;
    uint8_t local_4b0[16];
    uint8_t local_4a0[280];
    uint8_t local_388[280];
    uint8_t local_270[280];
    uint8_t local_158[280];

    if ((uint8_t)this->vt->vf22(this)   == 0) {
        return;
    }
    v1 = (struct s_142ce8730_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return;
    }
    if (this->f0x14_8 == 0) {
        v2 = (void *)this->f0x8_64;
        VCALL(v2, 19)(v2, a2);
        v3 = (void *)sub_144d9c140(8, 8);
        *(ptr_u *)v3 = v1;
        v4 = 1;
    } else {
        v4 = 0;
        v3 = NULL;
    }
    local_4c0 = this->f0x8_64;
    memcpy(local_4a0, a2, 280);
    v5 = this->f0x18_32;
    if (((v5 != 0) & (((uint8_t)v5 & 2) == 0)) != 0) {
        v6 = v4;
        v7 = v5;
        v8 = v6;
    } else {
        local_4c4 = v5;
        sub_144f92f10(((struct s_140d885d0_0 *)(local_4b0)), v1);
        v9 = (struct s_142ce8730_33 *)sub_145042180(((struct s_140d885d0_0 *)(local_4b0)));
        local_4e0 = (uint64_t)v1;
        local_4b8 = (uint64_t)this;
        if (v9 == NULL) {
            v6 = v4;
        } else {
            memcpy(local_270, local_4a0, 280);
            v10 = v9->f0xc_32;
            if (v10 == 0) {
                v6 = v4;
            } else {
                *(uint32_u *)local_4d0 = v10;
                v11 = 0;
                v6 = v4;
                v12 = v10;
                do {
                    v13 = ((uint64_t)(sub_144f92f40(v9->f0xc_32, ((void *)(v9->f0x10_64)), v11)));
                    if (v13 == 0) goto continue_b20;
                    v14 = v6;
                    if (v6 != 0) {
                        v15 = 0;
                        do {
                            if (*(uint64_u *)(((char *)(v3)) + v15) == v13) goto continue_b20;
                            v15 = v15 + 8;
                        } while (v14 << 3 != v15);
                    }
                    memcpy(local_158, local_270, 280);
                    sub_144ed0120(local_158, 0, ((void *)(v13)));
                    v16 = (void *)local_4c0;
                    VCALL(v16, 19)(v16, local_158, v13);
                    if (v6 != v4) {
                        *(uint64_u *)(((char *)(v3)) + (v14 << 3)) = v13;
                        v12 = *(uint32_u *)local_4d0;
                        v6 = v6 + 1;
                    } else {
                        *(uint32_u *)local_4d8 = v6;
                        v17 = (v4 < 2 ? 1 : v4 >> 1) + v4;
                        v18 = (void *)sub_144d9c140(8, v17 << 3);
                        if (v4 != 0) {
                            memcpy(v18, v3, v14 << 3);
                        }
                        if (v3 != NULL) {
                            sub_144d9c130(((uint64_t)(v3)));
                        }
                        v19 = *(uint32_u *)local_4d8;
                        *(uint64_u *)(((char *)(v18)) + (v14 << 3)) = v13;
                        v12 = *(uint32_u *)local_4d0;
                        v6 = v19 + 1;
                        v3 = v18;
                        v4 = v17;
                    }
                continue_b20:
                    v20 = v11 + 1;
                    v11 = v20;
                } while (v11 != v12);
            }
        }
        sub_1450422a0(((struct s_140d885d0_0 *)(local_4b0)));
        if (local_4c4 == 0) {
            v7 = 1;
            v1 = (struct s_142ce8730_32 *)local_4e0;
            v8 = v4;
        } else {
            v7 = *(uint32_u *)(local_4b8 + 24);
            v1 = (struct s_142ce8730_32 *)local_4e0;
            v8 = v4;
        }
    }
    if ((v7 & 1) != 0) {
        v21 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
        if (v21 != NULL) {
            v22 = (struct s_142ce8730_35 *)sub_144f02e30(v21, 0);
            if (v22 != NULL) {
                memcpy(local_388, local_4a0, 280);
                v23 = v22->f0x1004_32;
                if (v23 >= 1) {
                    *(uint64_u *)local_4d0 = v23;
                    v24 = ((char *)((void *)v22)) + 48;
                    *(ptr_u *)local_4d8 = v24;
                    v25 = 0;
                    v26 = v23;
                    for (;;) {
                        v27 = *(uint8_t *)(((char *)((void *)v22)) + v25 + 4080);
                        if (v27 > 19) break;
                        v28 = *(uint32_u *)(((char *)(v24)) + ((uint32_t)((uint64_t)v27 * 3) << 6) + 16);
                        if (v28 == 0x1ffff) goto continue_b50;
                        v29 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                        v30 = v28 & 0x1ffff;
                        v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
                        if ((~v31 & v29->f0x30_32) != 0) goto continue_b50;
                        if ((v31 & 0x7fe0000) != (v28 & 0xfffe0000)) goto continue_b50;
                        v32 = v29->f0x0_64;
                        if (v32 == 0) goto continue_b50;
                        v33 = v6;
                        v34 = v32 + v30 * v29->f0x8_32;
                        if (v6 != 0) {
                            v35 = 0;
                            do {
                                if (*(uint64_u *)(((char *)(v3)) + v35) == v34) goto continue_b50;
                                v35 = v35 + 8;
                            } while (v33 << 3 != v35);
                        }
                        memcpy(local_158, local_388, 280);
                        sub_144ed0120(local_158, 0, ((void *)(v34)));
                        v36 = (void *)local_4c0;
                        VCALL(v36, 19)(v36, local_158, v34);
                        if (v6 != v8) {
                            v37 = v8;
                            v26 = *(uint64_u *)local_4d0;
                            v24 = *(ptr_u *)local_4d8;
                            *(uint64_u *)(((char *)(v3)) + (v33 << 3)) = v34;
                            v6 = v6 + 1;
                            v8 = v37;
                        } else {
                            v38 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                            v39 = (void *)sub_144d9c140(8, v38 << 3);
                            if (v8 != 0) {
                                local_4e0 = (uint64_t)v39;
                                memcpy(v39, v3, v33 << 3);
                                v39 = (void *)local_4e0;
                            }
                            if (v3 == NULL) {
                                v26 = *(uint64_u *)local_4d0;
                                v24 = *(ptr_u *)local_4d8;
                                *(uint64_u *)(((char *)(v39)) + (v33 << 3)) = v34;
                                v6 = v6 + 1;
                                v3 = v39;
                                v8 = v38;
                            } else {
                                sub_144d9c130(((uint64_t)(v3)));
                                v26 = *(uint64_u *)local_4d0;
                                v24 = *(ptr_u *)local_4d8;
                                *(uint64_u *)(((char *)(v39)) + (v33 << 3)) = v34;
                                v6 = v6 + 1;
                                v3 = v39;
                                v8 = v38;
                            }
                        }
                    continue_b50:
                        v25 = v25 + 1;
                        if (v25 == v26) break;
                    }
                }
            }
        }
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    return;
}
