#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c67e40.h"
#include "unsorted/140001000.h"
#include "unsorted/140340810.h"
#include "unsorted/140bbc9b0.h"
#include "unsorted/141a65810.h"
#include "unsorted/141b8d050.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f11ef0.h"

void class_146705510::vf40(uint64_t a2, uint32_t a3)
{
    if (a3 == 1) {
        if ((this->f0x88_8 & 0x20) != 0) {
            if (*(uint8_t *)(this->f0x8_64 + 120) != 0) {
                return;
            }
        }
        this->sub_144c67ea0(1);
        this->f0x1b8_8 = 1;
    }
    return;
}

void class_146705510::vf42(uint64_t a2, uint32_t a3)
{
    if (a3 == 0) {
        if (this->f0x1b8_8 == 1) {
            if (*(uint8_t *)(this->f0x8_64 + 120) == 1) {
                this->sub_144c67ea0(0); return;
            }
        }
    }
    return;
}

void class_146705510::sub_144c67ea0(uint8_t a2)
{
    struct s_144c67ea0_32 *v1;
    uint64_t v2, v5, v8, v9, v13, v24;
    uint32_t v3, v4, v7, v11, v12, v16, v18, v19, v21, v22, v26, v27, v28, v29, v31, v32, v33, v34, v35,
        v36, v37;
    void *v6, *v14, *v15, *v17, *v20, *v23;
    struct s_144c67ea0_33 *v10, *v30;
    struct s_144c67ea0_34 *v25;

    v1 = (struct s_144c67ea0_32 *)sub_140bbcd70(this);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144ef6280(v1->f0x9c_32);
    if (v2 != 0) {
        if (a2 == 0) {
            v3 = 0;
            do {
                v4 = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
                v5 = (uint64_t)(v3 >> 5) << 2;
                v6 = ((char *)((void *)this)) + v5;
                v7 = *(uint32_u *)(((char *)(v6)) + 292);
                if ((*(uint32_u *)(((char *)(v6)) + 152) >> (v3 & 0x1f)) & 1) {
                    if ((v7 & v4) == 0) {
                        v8 = v2 + v5 + 156;
                        *(uint32_u *)v8 = *(uint32_u *)v8 & ~v4;
                    }
                } else if ((v7 & v4) != 0) {
                    v9 = v2 + v5 + 156;
                    *(uint32_u *)v9 = *(uint32_u *)v9 | v4;
                }
                v3 = v3 + 1;
            } while (v3 != 1116);
        } else {
            v10 = (struct s_144c67ea0_33 *)this->f0x8_64;
            v11 = 0;
            do {
                v12 = (uint32_t)1 << ((uint8_t)v11 & 0x1f);
                v13 = (uint64_t)(v11 >> 5) << 2;
                v14 = ((char *)((void *)this)) + v13;
                v15 = ((char *)(v14)) + 152;
                v16 = *(uint32_u *)v15;
                v17 = ((char *)(v14)) + 292;
                v18 = *(uint32_u *)v17;
                if ((v16 >> (v11 & 0x1f)) & 1) {
                    if ((v18 & v12) != 0) goto continue_144c67f72;
                    if (v10->f0x78_8 == 0) {
                        v19 = *(uint32_u *)(v2 + v13 + 156);
                        *(uint32_u *)(v2 + v13 + 156) = v19 | v12;
                    } else {
                        v20 = (void *)(v2 + v13);
                        if ((*(uint32_u *)(((char *)(v20)) + 16) & v12) == 0) {
                            v21 = *(uint32_u *)(((char *)(v20)) + 156);
                            if ((v21 & v12) == 0) {
                                v22 = v21;
                                *(uint32_u *)(v2 + v13 + 156) = v22 | v12;
                                goto continue_144c67f72;
                            }
                        }
                        *(uint32_u *)v15 = ~v12 & v16;
                    }
                } else {
                    if ((v18 & v12) == 0) goto continue_144c67f72;
                    if (v10->f0x78_8 == 1) {
                        v23 = (void *)(v2 + v13);
                        if ((*(uint32_u *)(((char *)(v23)) + 16) & v12) == 0 && (*(uint32_u *)(((char *)(v23)) + 156) & v12) == 0) {
                            *(uint32_u *)v17 = ~v12 & v18;
                            goto continue_144c67f72;
                        }
                    }
                    v24 = v2 + v13 + 156;
                    *(uint32_u *)v24 = *(uint32_u *)v24 & ~v12;
                }
            continue_144c67f72:
                v11 = v11 + 1;
            } while (v11 != 1116);
        }
    }
    v25 = (struct s_144c67ea0_34 *)sub_144f12500(v1->f0x9c_32);
    if (v25 == NULL) {
        return;
    }
    if (a2 == 0) {
        v26 = 0;
        for (;;) {
            v27 = this->f0x1b4_32;
            v28 = (uint32_t)1 << ((uint8_t)v26 & 0x1f);
            if ((this->f0x1b0_32 >> (v26 & 0x1f)) & 1) {
                if ((v27 & v28) != 0) goto continue_144c680d9;
                v29 = ~v28 & v25->f0x210_32;
            } else {
                if ((v27 & v28) == 0) goto continue_144c680d9;
                v29 = v28 | v25->f0x210_32;
            }
            v25->f0x210_32 = v29;
        continue_144c680d9:
            if (v26 == 15) {
                return;
            }
            v26 = v26 + 1;
        }
    }
    v30 = (struct s_144c67ea0_33 *)this->f0x8_64;
    v31 = 0;
    do {
        v32 = this->f0x1b0_32;
        v33 = this->f0x1b4_32;
        v34 = (uint32_t)1 << ((uint8_t)v31 & 0x1f);
        if ((v32 >> (v31 & 0x1f)) & 1) {
            if ((v33 & v34) != 0) goto continue_144c68089;
            v35 = v25->f0x210_32;
            if (v30->f0x78_8 != 1 || (v35 & v34) == 0) {
                v25->f0x210_32 = v35 | v34;
            } else {
                this->f0x1b0_32 = ~v34 & v32;
            }
        } else {
            if ((v33 & v34) == 0) goto continue_144c68089;
            v36 = v25->f0x210_32;
            v37 = ~v34;
            if (v30->f0x78_8 != 1 || (v34 & v36) != 0) {
                v25->f0x210_32 = v36 & v37;
            } else {
                this->f0x1b4_32 = v33 & v37;
            }
        }
    continue_144c68089:
        v31 = v31 + 1;
    } while (v31 != 16);
    return;
}
