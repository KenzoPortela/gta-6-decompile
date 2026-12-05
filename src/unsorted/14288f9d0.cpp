#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14288f9d0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140057650.h"
#include "unsorted/14021c640.h"
#include "unsorted/1417133c0.h"
#include "unsorted/141b152c0.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/14288f8f0.h"
#include "unsorted/142a76c50.h"
#include "unsorted/142a77240.h"
#include "unsorted/142a772f0.h"
#include "unsorted/142a77740.h"
#include "unsorted/142a77780.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec8b40.h"

void class_1462fabd0::vf1()
{
    struct class_1462fabd0 *self = this;
    struct s_14288f9d0_32 *v1;
    uint32_t v2, v4, v6, v8, v12, v26, v28, v29, v30, v33, v49, v52, v55, v71;
    void *v3, *v7, *v15, *v16, *v22, *v27, *v36, *v39, *v42, *v45, *v47, *v50, *v51, *v57, *v59, *v64,
        *v67, *v69, *v72;
    uint64_t v5, v17, v19, v20, v21, v24, v25, v31, v32, v35, v37, v40, v41, v43, v44, v48, v60, v62,
        v63, v65, v66, v70;
    struct s_14288f9d0_33 *v9;
    struct s_14288f9d0_34 *v10;
    bool v11;
    uint16_t v13, v53;
    int32_t v14, v18, v23, v34, v38, v46, v56, v61, v68;
    struct s_14288f9d0_35 *v54, *v58, *v73;

    self->f0x8_32 = 9;
    sub_144ec8b40();
    v1 = (struct s_14288f9d0_32 *)sub_1417133c0();
    v2 = self->f0x20_32;
    v3 = (void *)v1->f0x120_64;
    v4 = v1->f0x128_32;
    v5 = sub_142a77240(v3, v4, v2);
    sub_141b152c0(v3, v4, v2, 0);
    v6 = self->f0x20_32;
    v7 = (void *)v1->f0x120_64;
    v8 = v1->f0x128_32;
    v9 = (struct s_14288f9d0_33 *)sub_142a77740(v7, v8, v6);
    v10 = (struct s_14288f9d0_34 *)sub_142a77780(v7, v8, v6);
    v11 = v9 == NULL;
    if (!v11 && v10 != NULL) {
        v12 = v9->f0x4_32;
        v13 = v10->f0x8_16;
        v14 = self->f0x1c_32;
        v15 = (void *)self->f0x10_64;
        if (v14 != 0) {
            v16 = v15;
            v17 = (int64_t)v14 << 4;
            do {
                VCALL(v16, 0)(v16, 0);
                v16 = ((char *)(v16)) + 16;
                v17 = v17 - 16;
            } while (v17 != 0);
        }
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        v18 = v12 + v13;
        *(uint128_u *)&self->f0x10_64 = 0;
        if (v18 != 0) {
            v19 = (int64_t)v18 << 4;
            v20 = sub_144d9c140(8, v19);
            v21 = 0;
            do {
                v22 = (void *)(v20 + v21);
                if (v22 != NULL) {
                    *(ptr_u *)v22 = (void *)&g_1462fc3d8;
                    *(uint32_u *)(((char *)(v22)) + 8) = 0;
                }
                v21 = v21 + 16;
            } while (v19 != v21);
            v23 = self->f0x1c_32;
            if (v23 != 0) {
                v24 = 0;
                v25 = (int64_t)v23 << 4;
                do {
                    VCALL(v24, 0)(v24, 0);
                    v24 = v24 + 16;
                    v25 = v25 - 16;
                } while (v25 != 0);
            }
            self->f0x1c_32 = v18;
            self->f0x10_64 = v20;
        }
    }
    if (!v11) {
        v26 = v9->f0x0_32;
        v27 = (void *)v9->f0x8_64;
        v28 = v26 << 4;
        if (v28 == 0) {
            v29 = 0;
        } else {
            v29 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 1040 + (v29 & 0xf)))) break;
                v30 = v29 + 1;
                if (v28 == v30) {
                    v29 = v28;
                    break;
                }
                v29 = v30;
            }
        }
        v31 = (uint64_t)(v26 & 0xfffffff) * 1040;
        v32 = (uint64_t)(v29 >> 4) * 1040 + ((v29 & 0xf) << 6);
        if (v32 != v31) {
            v33 = self->f0x18_32;
            v34 = self->f0x1c_32;
            v35 = v32 + 16;
            v36 = (void *)self->f0x10_64;
            do {
                if (v33 == (uint32_t)v34) {
                    v37 = v34;
                    v38 = v34 + 16;
                    if (v34 == -16) {
                        v39 = NULL;
                        v40 = 0xfffffffffffffff0;
                    } else {
                        v39 = (void *)sub_144d9c140(8, (int64_t)v38 << 4);
                        if (v34 == 0) {
                            v40 = 0;
                            goto L_b36;
                        }
                        v40 = v37;
                    }
                    v41 = 0;
                    do {
                        v42 = ((char *)(v39)) + v41;
                        if (v42 != NULL) {
                            *(ptr_u *)v42 = (void *)&g_1462fc3d8;
                            v43 = (uint64_t)v36 + 8 + v41;
                            *(uint32_u *)(((char *)(v42)) + 8) = *(uint32_u *)v43;
                            *(uint8_t *)(((char *)(v42)) + 12) = *(uint8_t *)(v43 + 4);
                        }
                        v41 = v41 + 16;
                    } while (v37 << 4 != v41);
                L_b36:
                    v44 = v40 << 4;
                    do {
                        v45 = ((char *)(v39)) + v44;
                        if (v45 != NULL) {
                            *(ptr_u *)v45 = (void *)&g_1462fc3d8;
                            *(uint32_u *)(((char *)(v45)) + 8) = 0;
                        }
                        v44 = v44 + 16;
                    } while ((uint64_t)((int64_t)v38 << 4) != v44);
                    v46 = self->f0x1c_32;
                    if (v46 != 0) {
                        v47 = v36;
                        v48 = (int64_t)v46 << 4;
                        do {
                            VCALL(v47, 0)(v47, 0);
                            v47 = ((char *)(v47)) + 16;
                            v48 = v48 - 16;
                        } while (v48 != 0);
                    }
                    if (v36 != NULL) {
                        sub_144d9c130(((uint64_t)(v36)));
                    }
                    self->f0x1c_32 = v38;
                    self->f0x10_64 = (uint64_t)v39;
                    v33 = self->f0x18_32;
                    v36 = v39;
                    v34 = v38;
                }
                v49 = v33 + 1;
                self->f0x18_32 = v49;
                v50 = ((char *)(v27)) + v35;
                v51 = ((char *)(v36)) + ((uint64_t)v33 << 4);
                *(uint32_u *)(((char *)(v51)) + 8) = *(uint32_u *)(((char *)(v50)) + 8);
                *(uint8_t *)(((char *)(v51)) + 12) = *(uint8_t *)(((char *)(v50)) + 12);
                if (v29 == v28) {
                    v52 = v28;
                    goto continue_b54;
                }
                v52 = v29 + 1;
                for (;;) {
                    if (v52 >= v28) {
                        if (v52 == v28) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v52 >> 4) * 1040 + (v52 & 0xf)))) goto continue_b54;
                    v52 = v52 + 1;
                }
                v52 = v28;
            continue_b54:
                v35 = (uint64_t)(v52 >> 4) * 1040 + ((v52 & 0xf) << 6) + 16;
                v33 = v49;
                v29 = v52;
            } while (v35 != v31 + 16);
        }
    }
    if (v10 == NULL) {
        sub_141b152c0(((void *)(v1->f0x120_64)), v1->f0x128_32, self->f0x20_32, (uint8_t)v5); return;
    }
    v53 = v10->f0x8_16;
    if (v53 == 0) {
        sub_141b152c0(((void *)(v1->f0x120_64)), v1->f0x128_32, self->f0x20_32, (uint8_t)v5); return;
    }
    v54 = (struct s_14288f9d0_35 *)v10->f0x0_64;
    v55 = self->f0x18_32;
    v56 = self->f0x1c_32;
    v57 = (void *)self->f0x10_64;
    v58 = v54;
    do {
        if (v55 != (uint32_t)v56) {
            v59 = v57;
        } else {
            v60 = v56;
            v61 = v56 + 16;
            if (v56 == -16) {
                v59 = NULL;
                v62 = 0xfffffffffffffff0;
            } else {
                v59 = (void *)sub_144d9c140(8, (int64_t)v61 << 4);
                if (v56 == 0) {
                    v62 = 0;
                    goto L_b70;
                }
                v62 = v60;
            }
            v63 = 0;
            do {
                v64 = ((char *)(v59)) + v63;
                if (v64 != NULL) {
                    *(ptr_u *)v64 = (void *)&g_1462fc3d8;
                    v65 = (uint64_t)v57 + 8 + v63;
                    *(uint32_u *)(((char *)(v64)) + 8) = *(uint32_u *)v65;
                    *(uint8_t *)(((char *)(v64)) + 12) = *(uint8_t *)(v65 + 4);
                }
                v63 = v63 + 16;
            } while (v60 << 4 != v63);
        L_b70:
            v66 = v62 << 4;
            do {
                v67 = ((char *)(v59)) + v66;
                if (v67 != NULL) {
                    *(ptr_u *)v67 = (void *)&g_1462fc3d8;
                    *(uint32_u *)(((char *)(v67)) + 8) = 0;
                }
                v66 = v66 + 16;
            } while ((uint64_t)((int64_t)v61 << 4) != v66);
            v68 = self->f0x1c_32;
            if (v68 != 0) {
                v69 = v57;
                v70 = (int64_t)v68 << 4;
                do {
                    VCALL(v69, 0)(v69, 0);
                    v69 = ((char *)(v69)) + 16;
                    v70 = v70 - 16;
                } while (v70 != 0);
            }
            if (v57 != NULL) {
                sub_144d9c130(((uint64_t)(v57)));
            }
            self->f0x1c_32 = v61;
            self->f0x10_64 = (uint64_t)v59;
            v55 = self->f0x18_32;
            v56 = v61;
            v57 = v59;
        }
        v71 = v55 + 1;
        self->f0x18_32 = v71;
        v72 = ((char *)(v59)) + ((uint64_t)v55 << 4);
        *(uint32_u *)(((char *)(v72)) + 8) = v58->f0x0_32;
        v73 = ((struct s_14021ce70_0 *)(((char *)((void *)v58)) + 8));
        *(uint8_t *)(((char *)(v72)) + 12) = v58->f0x5_8;
        v55 = v71;
        v58 = v73;
    } while ((uint64_t)v58 != (uint64_t)v54 + ((uint64_t)v53 << 3));
    sub_141b152c0(((void *)(v1->f0x120_64)), v1->f0x128_32, self->f0x20_32, (uint8_t)v5); return;
}

void class_1462fabd0::vf2()
{
    struct s_14288ff00_32 *v1;
    uint32_t v2, v4, v6;
    void *v3, *v7, *v9;
    uint64_t v5, v8;

    sub_144ec8b40();
    v1 = (struct s_14288ff00_32 *)sub_1417133c0();
    v2 = this->f0x20_32;
    v3 = (void *)v1->f0x120_64;
    v4 = v1->f0x128_32;
    v5 = sub_142a77240(v3, v4, v2);
    sub_141b152c0(v3, v4, v2, 0);
    sub_142a772f0(v1, this->f0x20_32);
    v6 = this->f0x18_32;
    if (v6 != 0) {
        v7 = (void *)this->f0x10_64;
        v8 = 0;
        do {
            v9 = ((char *)(v7)) + v8;
            sub_142a76e20(((void *)(v1->f0x120_64)), v1->f0x128_32, this->f0x20_32, *(uint32_u *)(((char *)(v9)) + 8), 3, *(uint8_t *)(((char *)(v9)) + 12));
            v8 = v8 + 16;
        } while ((uint64_t)v6 << 4 != v8);
    }
    sub_141b152c0(((void *)(v1->f0x120_64)), v1->f0x128_32, this->f0x20_32, (uint8_t)v5); return;
}

int8_t class_1462fabd0::vf4()
{
    return this->f0x8_32 == 9;
}

struct class_14659e650 *class_1462fabd0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14692f300));
}

struct class_14659e650 *class_1462fc3d8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14692f208));
}

void sub_142890000(void)
{
    struct class_1462fc3d8 *v1;

    v1 = (struct class_1462fc3d8 *)sub_144d9c160(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1462fc3d8_vtbl *)((void *)&g_1462fc3d8));
        v1->f0x8_32 = 0;
    }
    return;
}

void sub_142890030(uint64_t a1, struct class_1462fc3d8 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1462fc3d8_vtbl *)((void *)&g_1462fc3d8));
        a2->f0x8_32 = 0;
    }
    return;
}
