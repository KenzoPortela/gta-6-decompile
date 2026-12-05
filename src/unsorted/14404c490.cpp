#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14404c490.h"
#include "unsorted/1402150f0.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/1406f8640.h"
#include "unsorted/141612860.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3af50.h"
#include "unsorted/1450c0820.h"
#include "unsorted/1458f2590.h"

void class_14659d6b0::vf3(struct s_14404c490_1 *a2, uint64_t a3)
{
    struct class_14659d6b0 *self = this;
    uint16_t v1, v2, v4, v9, v15, v16, v17, v18, v27;
    struct s_14404c490_32 *v3, *v5;
    uint64_t v6, v8, v10, v11, v19, v20, v21, v22, v25, v29, v31, v33, v35, v37, v41, v44, v45, v46, v48,
        v49;
    void *v7, *v12, *v23, *v24, *v30, *v32, *v42, *v43, *v47;
    struct s_14404c490_33 *v13, *v14, *v26;
    uint32_t v28, v34, v36;
    struct s_14404c490_35 *v38, *v40;
    struct s_14404c490_34 *v39;

    self->f0x18_32 = a2->f0x8_32;
    *(uint128_t *)(((char *)((void *)self)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    if ((void *)&self->f0x30_64 != &a2->f0x20_64) {
        v1 = self->f0x38_16;
        if (v1 == a2->f0x28_16) {
            v2 = v1;
            v3 = (struct s_14404c490_32 *)self->f0x30_64;
        } else {
            v4 = self->f0x3a_16;
            if (v4 != 0) {
                v5 = (struct s_14404c490_32 *)self->f0x30_64;
                v6 = 0;
                do {
                    v7 = ((char *)((void *)v5)) + v6;
                    if (*(uint16_u *)(((char *)(v7)) + 10) == 0) goto continue_b35;
                    v8 = *(uint64_u *)v7;
                    if (v8 != 0) {
                        sub_144d9c130(v8);
                    }
                continue_b35:
                    v6 = v6 + 24;
                } while ((uint64_t)((uint32_t)v4 << 3) * 3 != v6);
                if (v5 != NULL) {
                    sub_144d9c130(((uint64_t)(v5)));
                }
            }
            v9 = a2->f0x28_16;
            if (self->f0x38_16 == v9) {
                v2 = v9;
                v3 = (struct s_14404c490_32 *)self->f0x30_64;
            } else {
                self->f0x38_16 = v9;
                self->f0x3a_16 = v9;
                if (v9 == 0) {
                    self->f0x30_64 = 0;
                    goto L_b40;
                }
                v10 = (uint64_t)((uint32_t)v9 << 3) * 3;
                v3 = (struct s_14404c490_32 *)sub_144d9c140(8, v10);
                v11 = 0;
                do {
                    v12 = ((char *)((void *)v3)) + v11;
                    if (v12 != NULL) {
                        *(uint64_u *)v12 = 0;
                        *(uint32_u *)(((char *)(v12)) + 8) = 0;
                        *(uint32_u *)(((char *)(v12)) + 16) = 0;
                    }
                    v11 = v11 + 24;
                } while (v10 != v11);
                self->f0x30_64 = (uint64_t)v3;
                v2 = self->f0x38_16;
            }
        }
        if (v2 != 0) {
            v13 = (struct s_14404c490_33 *)a2->f0x20_64;
            v14 = v13;
            do {
                if ((void *)v3 == v14) goto continue_b25;
                v15 = v3->f0x8_16;
                v16 = v14->f0x8_16;
                if (v15 == v16 || v3->f0xa_16 == 0) {
                    v17 = v15;
                    v18 = v16;
                } else {
                    v19 = v3->f0x0_64;
                    if (v19 == 0) {
                        v17 = v15;
                        v18 = v16;
                    } else {
                        sub_144d9c130(v19);
                        v17 = v3->f0x8_16;
                        v18 = v14->f0x8_16;
                    }
                }
                if (v17 == v18) {
                    v20 = v3->f0x0_64;
                } else {
                    v3->f0x8_16 = v18;
                    v3->f0xa_16 = v18;
                    if (v18 == 0) {
                        v3->f0x0_64 = 0;
                        goto continue_b25;
                    }
                    v21 = (uint32_t)v18 << 4;
                    v20 = sub_144d9c140(8, v21);
                    v22 = 0;
                    do {
                        v23 = (void *)(v20 + v22);
                        if (v23 != NULL) {
                            *(uint128_u *)v23 = 0;
                        }
                        v22 = v22 + 16;
                    } while (v21 != v22);
                    v3->f0x0_64 = v20;
                    v18 = v3->f0x8_16;
                }
                if (v18 == 0) goto continue_b25;
                v24 = (void *)v14->f0x0_64;
                v25 = 0;
                do {
                    *(uint128_u *)(v20 + v25) = *(uint128_u *)(((char *)(v24)) + v25);
                    v25 = v25 + 16;
                } while ((uint32_t)v18 << 4 != v25);
            continue_b25:
                v26 = ((struct s_1406f8640_33 *)(((char *)((void *)v14)) + 24));
                v3->f0x10_32 = v14->f0x10_32;
                v3 = ((struct s_1406f8640_32 *)(((char *)((void *)v3)) + 24));
                v14 = v26;
            } while ((uint64_t)v14 != (uint64_t)v13 + (uint64_t)v2 * 24);
        }
    }
L_b40:
    self->f0x40_32 = a2->f0x30_32;
    self->f0x8_64 = a3;
    v27 = self->f0x38_16;
    v28 = self->f0x54_32;
    if (v28 >= v27) {
        if (v28 > v27) {
            v29 = (uint32_t)v27 << 5;
            v30 = (void *)(v29 + self->f0x58_64 + 16);
            v31 = ((uint64_t)v28 << 5) - v29;
            for (;;) {
                sub_144e3af50(v30);
                *(uint32_u *)(((char *)(v30)) - 12) = 0;
                v32 = ((char *)(v30)) - 8;
                v33 = *(uint64_u *)v32;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                *(uint32_u *)(((char *)(v30)) - 16) = 0;
                *(uint64_u *)v32 = 0;
                if (v31 == 32) break;
                v30 = ((char *)(v30)) + 32;
                v31 = v31 - 32;
            }
        }
    } else {
        if (self->f0x50_32 >= v27) {
            v34 = v28;
            v35 = self->f0x58_64;
        } else {
            v35 = sub_144d9c140(8, (uint32_t)v27 << 5);
            v36 = self->f0x54_32;
            if (v36 != 0) {
                v37 = (uint64_t)v36 << 5;
                v38 = (struct s_14404c490_35 *)(self->f0x58_64 + 16);
                v39 = (struct s_14404c490_34 *)(v35 + 16);
                v40 = v38;
                v41 = v37;
                do {
                    v42 = ((char *)((void *)v39)) - 16;
                    if ((uint64_t)v39 != 16) {
                        *(uint128_u *)v42 = 0;
                        sub_1458f2590(((struct s_14082a380_0 *)(v42)), ((struct s_14082a380_0 *)(((char *)((void *)v40)) - 16)));
                        v39->f0x0_32 = 0x80000000;
                        sub_1450c0820(v39, v40);
                        v39->f0x4_64 = v40->f0x4_64;
                    }
                    v39 = ((struct s_1402150f0_33 *)(((char *)((void *)v39)) + 32));
                    v40 = ((struct s_1404fbb70_58 *)(((char *)((void *)v40)) + 32));
                    v41 = v41 - 32;
                } while (v41 != 0);
                for (;;) {
                    sub_144e3af50(v38);
                    *(uint32_u *)(((char *)((void *)v38)) - 12) = 0;
                    v43 = ((char *)((void *)v38)) - 8;
                    v44 = *(uint64_u *)v43;
                    if (v44 != 0) {
                        sub_144d9c130(v44);
                    }
                    *(uint32_u *)(((char *)((void *)v38)) - 16) = 0;
                    *(uint64_u *)v43 = 0;
                    if (v37 == 32) break;
                    v38 = ((struct s_1404fbb70_58 *)(((char *)((void *)v38)) + 32));
                    v37 = v37 - 32;
                }
            }
            v45 = self->f0x58_64;
            if (v45 != 0) {
                sub_144d9c130(v45);
            }
            self->f0x58_64 = v35;
            self->f0x50_32 = v27;
            v34 = self->f0x54_32;
        }
        if (v34 != v27) {
            v46 = (uint64_t)v34 << 5;
            v47 = (void *)(v35 + v46);
            v48 = ((uint32_t)v27 << 5) - v46;
            do {
                if (v47 != NULL) {
                    *(uint128_u *)v47 = 0;
                    *(uint32_u *)(((char *)(v47)) + 16) = 0x80000000;
                    *(uint32_u *)(((char *)(v47)) + 24) = 0x80000000;
                }
                v47 = ((char *)(v47)) + 32;
                v48 = v48 - 32;
            } while (v48 != 0);
        }
    }
    self->f0x54_32 = v27;
    if (v27 != 0) {
        v49 = 0;
        do {
            sub_141612b10(((struct s_140050480_35 *)(self->f0x58_64 + v49)));
            v49 = v49 + 32;
        } while ((uint32_t)v27 << 5 != v49);
    }
    return;
}
