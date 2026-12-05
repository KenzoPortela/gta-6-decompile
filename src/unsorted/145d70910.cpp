#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d70910.h"
#include "unsorted/14002e160.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402191e0.h"
#include "unsorted/140264ac0.h"
#include "unsorted/14203f0e0.h"
#include "unsorted/1431d2ad0.h"
#include "unsorted/145bffa30.h"

void class_146488870::vf2(struct s_14004dc20_0 *a2)
{
    struct s_1402191e0_0 *v1;
    int32_t v2;
    uint16_t v3, v6, v7, v10, v11, v14, v15, v18, v19, v22, v23, v26, v28, v31, v34, v35, v38;
    struct s_145d70910_34 *v4;
    uint64_t v5, v9, v13, v17, v21, v25, v30, v33, v37;
    struct s_145d70910_36 *v8;
    struct s_145d70910_38 *v12;
    struct s_145d70910_33 *v16;
    struct s_145d70910_35 *v20;
    struct s_145d70910_37 *v24;
    void *v27;
    struct s_145d70910_40 *v29;
    struct s_145d70910_39 *v32;
    struct s_145d70910_32 *v36;

    v1 = (struct s_1402191e0_0 *)sub_145bffa30(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x8_32;
    if (v2 != -848833399) {
        if (v2 > 918680078) {
            if (v2 == 918680079) {
                v3 = this->f0x18_16;
                if (v3 == 0) {
                    return;
                }
                v4 = (struct s_145d70910_34 *)(this->f0x10_64 + 4);
                v5 = (uint32_t)v3 << 3;
                do {
                    if (this->f0xc_8 != 1) {
                        sub_1402191e0(v1, *(uint32_u *)(((char *)((void *)v4)) - 4));
                    } else {
                        v6 = v4->f0x2_16;
                        sub_140264ac0(v1, *(uint32_u *)(((char *)((void *)v4)) - 4), v4, (uint16_t)(v6 > 49 ? 50 : (uint32_t)v6));
                    }
                    v4 = ((struct s_14002e160_33 *)(((char *)((void *)v4)) + 8));
                    v5 = v5 - 8;
                } while (v5 != 0);
                return;
            }
            if (v2 == 1176408751) {
                v7 = this->f0x18_16;
                if (v7 == 0) {
                    return;
                }
                v8 = (struct s_145d70910_36 *)(this->f0x10_64 + 4);
                v9 = (uint32_t)v7 << 3;
                do {
                    if (this->f0xc_8 != 1) {
                        sub_1402191e0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v8)) - 4) | 0x100000000);
                    } else {
                        v10 = v8->f0x2_16;
                        sub_140264ac0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v8)) - 4) | 0x100000000, v8, (uint16_t)(v10 > 49 ? 50 : (uint32_t)v10));
                    }
                    v8 = ((struct s_14002e160_33 *)(((char *)((void *)v8)) + 8));
                    v9 = v9 - 8;
                } while (v9 != 0);
                return;
            }
            if (v2 == 2005278622) {
                v11 = this->f0x18_16;
                if (v11 == 0) {
                    return;
                }
                v12 = (struct s_145d70910_38 *)(this->f0x10_64 + 4);
                v13 = (uint32_t)v11 << 3;
                do {
                    if (this->f0xc_8 != 1) {
                        sub_1402191e0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v12)) - 4) | 0x600000000);
                    } else {
                        v14 = v12->f0x2_16;
                        sub_140264ac0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v12)) - 4) | 0x600000000, v12, (uint16_t)(v14 > 49 ? 50 : (uint32_t)v14));
                    }
                    v12 = ((struct s_14002e160_33 *)(((char *)((void *)v12)) + 8));
                    v13 = v13 - 8;
                } while (v13 != 0);
                return;
            }
        } else {
            if (v2 == -1076818914) {
                v15 = this->f0x18_16;
                if (v15 == 0) {
                    return;
                }
                v16 = (struct s_145d70910_33 *)(this->f0x10_64 + 4);
                v17 = (uint32_t)v15 << 3;
                do {
                    if (this->f0xc_8 != 1) {
                        sub_1402191e0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v16)) - 4) | 0x500000000);
                    } else {
                        v18 = v16->f0x2_16;
                        sub_140264ac0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v16)) - 4) | 0x500000000, v16, (uint16_t)(v18 > 49 ? 50 : (uint32_t)v18));
                    }
                    v16 = ((struct s_14002e160_33 *)(((char *)((void *)v16)) + 8));
                    v17 = v17 - 8;
                } while (v17 != 0);
                return;
            }
            if (v2 == -610786702) {
                v19 = this->f0x18_16;
                if (v19 == 0) {
                    return;
                }
                v20 = (struct s_145d70910_35 *)(this->f0x10_64 + 4);
                v21 = (uint32_t)v19 << 3;
                do {
                    if (this->f0xc_8 != 1) {
                        sub_1431d2d40(*(uint32_u *)(((char *)((void *)v20)) - 4));
                    } else {
                        v22 = v20->f0x2_16;
                        sub_1431d2ff0((uint64_t)*(uint32_u *)(((char *)((void *)v20)) - 4) | 0x400000000, v20, (uint16_t)(v22 > 49 ? 50 : (uint32_t)v22));
                    }
                    v20 = ((struct s_14002e160_33 *)(((char *)((void *)v20)) + 8));
                    v21 = v21 - 8;
                } while (v21 != 0);
                return;
            }
            if (v2 == -408367631) {
                v23 = this->f0x18_16;
                if (v23 == 0) {
                    return;
                }
                v24 = (struct s_145d70910_37 *)(this->f0x10_64 + 4);
                v25 = (uint32_t)v23 << 3;
                do {
                    if (this->f0xc_8 != 1) {
                        sub_1402191e0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v24)) - 4) | 0x200000000);
                    } else {
                        v26 = v24->f0x2_16;
                        sub_140264ac0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v24)) - 4) | 0x200000000, v24, (uint16_t)(v26 > 49 ? 50 : (uint32_t)v26));
                    }
                    v24 = ((struct s_14002e160_33 *)(((char *)((void *)v24)) + 8));
                    v25 = v25 - 8;
                } while (v25 != 0);
                return;
            }
        }
        v27 = (void *)this->f0x10_64;
        v28 = this->f0x18_16;
        if (v2 != 1558773785) {
            if (v28 == 0) {
                return;
            }
            v29 = ((struct s_14002e160_33 *)(((char *)(v27)) + 4));
            v30 = (uint32_t)v28 << 3;
            do {
                if (this->f0xc_8 != 1) {
                    sub_1402191e0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v29)) - 4) | 0x300000000);
                } else {
                    v31 = v29->f0x2_16;
                    sub_140264ac0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v29)) - 4) | 0x300000000, v29, (uint16_t)(v31 > 49 ? 50 : (uint32_t)v31));
                }
                v29 = ((struct s_14002e160_33 *)(((char *)((void *)v29)) + 8));
                v30 = v30 - 8;
            } while (v30 != 0);
        } else {
            if (v28 == 0) {
                return;
            }
            v32 = ((struct s_14002e160_33 *)(((char *)(v27)) + 4));
            v33 = (uint32_t)v28 << 3;
            do {
                if (this->f0xc_8 != 1) {
                    sub_1402191e0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v32)) - 4) | 0x700000000);
                } else {
                    v34 = v32->f0x2_16;
                    sub_140264ac0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v32)) - 4) | 0x700000000, v32, (uint16_t)(v34 > 49 ? 50 : (uint32_t)v34));
                }
                v32 = ((struct s_14002e160_33 *)(((char *)((void *)v32)) + 8));
                v33 = v33 - 8;
            } while (v33 != 0);
        }
    } else {
        v35 = this->f0x18_16;
        if (v35 == 0) {
            return;
        }
        v36 = (struct s_145d70910_32 *)(this->f0x10_64 + 4);
        v37 = (uint32_t)v35 << 3;
        do {
            if (this->f0xc_8 == 1) {
                v38 = v36->f0x2_16;
                sub_140264ac0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v36)) - 4) | 0x300000000, v36, (uint16_t)(v38 < 50 ? (uint32_t)v38 : 50));
            } else {
                sub_1402191e0(v1, (uint64_t)*(uint32_u *)(((char *)((void *)v36)) - 4) | 0x300000000);
            }
            v36 = ((struct s_14002e160_33 *)(((char *)((void *)v36)) + 8));
            v37 = v37 - 8;
        } while (v37 != 0);
    }
    return;
}
