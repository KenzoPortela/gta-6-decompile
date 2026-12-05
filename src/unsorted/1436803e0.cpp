#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436803e0.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400b25e0.h"
#include "unsorted/14017c310.h"
#include "unsorted/140d2b690.h"
#include "unsorted/1431d2ad0.h"
#include "unsorted/14367ff70.h"
#include "unsorted/145bffa30.h"

void class_1464888f0::vf2(struct s_14004dc20_0 *a2)
{
    struct s_1400b25e0_0 *v1;
    int32_t v2;
    uint16_t v3, v6, v7, v10, v11, v14, v15, v18, v19, v22, v23, v26, v27, v30, v32, v35, v38;
    struct s_1436803e0_35 *v4;
    uint64_t v5, v9, v13, v17, v21, v25, v29, v34, v37;
    struct s_1436803e0_39 *v8;
    struct s_1436803e0_33 *v12;
    struct s_1436803e0_38 *v16;
    struct s_1436803e0_34 *v20;
    struct s_1436803e0_37 *v24;
    struct s_1436803e0_32 *v28;
    void *v31;
    struct s_1436803e0_40 *v33;
    struct s_1436803e0_36 *v36;

    v1 = (struct s_1400b25e0_0 *)sub_145bffa30(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x8_32;
    if (v2 < -408367631) {
        if (v2 == -1076818914) {
            v3 = this->f0x18_16;
            if (v3 == 0) {
                return;
            }
            v4 = (struct s_1436803e0_35 *)(this->f0x10_64 + 4);
            v5 = (uint64_t)((uint32_t)v3 << 2) * 3;
            do {
                if (this->f0xc_8 != 1) {
                    sub_1400b25e0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v4)) - 4) | 0x500000000);
                } else {
                    v6 = v4->f0x4_16;
                    sub_14017c310(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v4)) - 4) | 0x500000000, v4, (uint16_t)(v6 > 49 ? 50 : (uint32_t)v6));
                }
                v4 = ((struct s_14000cce0_39 *)(((char *)((void *)v4)) + 12));
                v5 = v5 - 12;
            } while (v5 != 0);
            return;
        }
        if (v2 == -848833399) {
            v7 = this->f0x18_16;
            if (v7 == 0) {
                return;
            }
            v8 = (struct s_1436803e0_39 *)(this->f0x10_64 + 4);
            v9 = (uint64_t)((uint32_t)v7 << 2) * 3;
            do {
                if (this->f0xc_8 != 1) {
                    sub_1400b25e0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v8)) - 4) | 0x300000000);
                } else {
                    v10 = v8->f0x4_16;
                    sub_14017c310(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v8)) - 4) | 0x300000000, v8, (uint16_t)(v10 > 49 ? 50 : (uint32_t)v10));
                }
                v8 = ((struct s_14000cce0_39 *)(((char *)((void *)v8)) + 12));
                v9 = v9 - 12;
            } while (v9 != 0);
            return;
        }
        if (v2 == -610786702) {
            v11 = this->f0x18_16;
            if (v11 == 0) {
                return;
            }
            v12 = (struct s_1436803e0_33 *)(this->f0x10_64 + 4);
            v13 = (uint64_t)((uint32_t)v11 << 2) * 3;
            do {
                if (this->f0xc_8 != 1) {
                    sub_1431d3ee0(*(uint32_u *)(((char *)((void *)v12)) - 4));
                } else {
                    v14 = v12->f0x4_16;
                    sub_140d2b690((uint64_t)*(uint32_u *)(((char *)((void *)v12)) - 4) | 0x400000000, v12, (uint16_t)(v14 > 49 ? 50 : (uint32_t)v14));
                }
                v12 = ((struct s_14000cce0_39 *)(((char *)((void *)v12)) + 12));
                v13 = v13 - 12;
            } while (v13 != 0);
            return;
        }
    } else if (v2 > 1176408750) {
        if (v2 == 1176408751) {
            v15 = this->f0x18_16;
            if (v15 == 0) {
                return;
            }
            v16 = (struct s_1436803e0_38 *)(this->f0x10_64 + 4);
            v17 = (uint64_t)((uint32_t)v15 << 2) * 3;
            do {
                if (this->f0xc_8 != 1) {
                    sub_1400b25e0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v16)) - 4) | 0x100000000);
                } else {
                    v18 = v16->f0x4_16;
                    sub_14017c310(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v16)) - 4) | 0x100000000, v16, (uint16_t)(v18 > 49 ? 50 : (uint32_t)v18));
                }
                v16 = ((struct s_14000cce0_39 *)(((char *)((void *)v16)) + 12));
                v17 = v17 - 12;
            } while (v17 != 0);
            return;
        }
        if (v2 == 2005278622) {
            v19 = this->f0x18_16;
            if (v19 == 0) {
                return;
            }
            v20 = (struct s_1436803e0_34 *)(this->f0x10_64 + 4);
            v21 = (uint64_t)((uint32_t)v19 << 2) * 3;
            do {
                if (this->f0xc_8 != 1) {
                    sub_1400b25e0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v20)) - 4) | 0x600000000);
                } else {
                    v22 = v20->f0x4_16;
                    sub_14017c310(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v20)) - 4) | 0x600000000, v20, (uint16_t)(v22 > 49 ? 50 : (uint32_t)v22));
                }
                v20 = ((struct s_14000cce0_39 *)(((char *)((void *)v20)) + 12));
                v21 = v21 - 12;
            } while (v21 != 0);
            return;
        }
    } else {
        if (v2 == -408367631) {
            v23 = this->f0x18_16;
            if (v23 == 0) {
                return;
            }
            v24 = (struct s_1436803e0_37 *)(this->f0x10_64 + 4);
            v25 = (uint64_t)((uint32_t)v23 << 2) * 3;
            do {
                if (this->f0xc_8 != 1) {
                    sub_1400b25e0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v24)) - 4) | 0x200000000);
                } else {
                    v26 = v24->f0x4_16;
                    sub_14017c310(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v24)) - 4) | 0x200000000, v24, (uint16_t)(v26 > 49 ? 50 : (uint32_t)v26));
                }
                v24 = ((struct s_14000cce0_39 *)(((char *)((void *)v24)) + 12));
                v25 = v25 - 12;
            } while (v25 != 0);
            return;
        }
        if (v2 == 918680079) {
            v27 = this->f0x18_16;
            if (v27 == 0) {
                return;
            }
            v28 = (struct s_1436803e0_32 *)(this->f0x10_64 + 4);
            v29 = (uint64_t)((uint32_t)v27 << 2) * 3;
            do {
                if (this->f0xc_8 != 1) {
                    sub_1400b25e0(v1, *(uint32_u *)(((char *)((void *)v28)) - 4));
                } else {
                    v30 = v28->f0x4_16;
                    sub_14017c310(v1, *(uint32_u *)(((char *)((void *)v28)) - 4), v28, (uint16_t)(v30 > 49 ? 50 : (uint32_t)v30));
                }
                v28 = ((struct s_14000cce0_39 *)(((char *)((void *)v28)) + 12));
                v29 = v29 - 12;
            } while (v29 != 0);
            return;
        }
    }
    v31 = (void *)this->f0x10_64;
    v32 = this->f0x18_16;
    if (v2 != 1558773785) {
        if (v32 == 0) {
            return;
        }
        v33 = ((struct s_14000cce0_39 *)(((char *)(v31)) + 4));
        v34 = (uint64_t)((uint32_t)v32 << 2) * 3;
        do {
            if (this->f0xc_8 != 1) {
                sub_1400b25e0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v33)) - 4) | 0x300000000);
            } else {
                v35 = v33->f0x4_16;
                sub_14017c310(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v33)) - 4) | 0x300000000, v33, (uint16_t)(v35 > 49 ? 50 : (uint32_t)v35));
            }
            v33 = ((struct s_14000cce0_39 *)(((char *)((void *)v33)) + 12));
            v34 = v34 - 12;
        } while (v34 != 0);
    } else {
        if (v32 == 0) {
            return;
        }
        v36 = ((struct s_14000cce0_39 *)(((char *)(v31)) + 4));
        v37 = (uint64_t)((uint32_t)v32 << 2) * 3;
        do {
            if (this->f0xc_8 != 1) {
                sub_1400b25e0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v36)) - 4) | 0x700000000);
            } else {
                v38 = v36->f0x4_16;
                sub_14017c310(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v36)) - 4) | 0x700000000, v36, (uint16_t)(v38 > 49 ? 50 : (uint32_t)v38));
            }
            v36 = ((struct s_14000cce0_39 *)(((char *)((void *)v36)) + 12));
            v37 = v37 - 12;
        } while (v37 != 0);
    }
    return;
}
