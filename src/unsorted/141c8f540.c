#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c8f540.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140a03670.h"
#include "unsorted/143682350.h"
#include "unsorted/143682a60.h"
#include "unsorted/143683170.h"
#include "unsorted/1436831a0.h"
#include "unsorted/1436832c0.h"
#include "unsorted/143683400.h"

void sub_141c8f540(struct s_141c8f540_0 *a1, struct s_141c8f540_1 *a2)
{
    struct s_141c8f540_32 *v1, *v2, *v3;
    uint16_t v4, v7, v9, v12, v15, v20, v23, v28, v31, v36, v39, v44, v47, v56;
    struct s_141c8f540_33 *v5, *v13, *v21, *v29, *v37, *v45, *v57;
    uint64_t v6, v14, v17, v22, v25, v30, v33, v38, v41, v46, v53, v58;
    struct s_140a03670_0 *v8;
    struct s_140a03670_0 *v10;
    int32_t v11;
    struct s_141c8f540_0 *v16, *v19, *v24, *v27, *v32, *v35, *v40, *v43, *v48, *v50;
    struct s_140a03670_0 *v18, *v26, *v34, *v42;
    struct s_140a03670_0 *v49;
    uint32_t v51;
    void *v52, *v54;
    struct s_141c8f540_34 *v55;

    v1 = (struct s_141c8f540_32 *)a2->f0x8_64;
    if ((uint8_t)VCALL(v1, 1)(v1, 0xd045e3c6)   == 0) {
        v2 = (struct s_141c8f540_32 *)a2->f0x8_64;
        if ((uint8_t)VCALL(v2, 1)(v2, 0xc96bee80)   == 0) {
            v3 = (struct s_141c8f540_32 *)a2->f0x8_64;
            if ((uint8_t)VCALL(v3, 1)(v3, 0x4a50382e)   == 0) {
                return;
            }
            v4 = v3->f0x18_16;
            if (v4 != 0) {
                v5 = (struct s_141c8f540_33 *)v3->f0x10_64;
                v6 = (uint32_t)v4 << 4;
                do {
                    sub_143683400(a1, v5);
                    v5 = (void *)v5 + 16;
                    v6 = v6 - 16;
                } while (v6 != 0);
            }
            if (a1->f0x78_8 == 0) {
                v7 = a1->f0x88_16;
                if (v7 != 0) {
                    v8 = (struct s_140a03670_0 *)a1->f0x80_64;
                    sub_140a03670(v8, (void *)v8 + ((uint32_t)v7 << 4), v7);
                }
                a1->f0x78_8 = 1;
            }
            if (a1->f0x90_8 == 0) {
                v9 = a1->f0xa0_16;
                if (v9 != 0) {
                    v10 = (struct s_140a03670_0 *)a1->f0x98_64;
                    sub_140a03670(v10, (void *)v10 + ((uint32_t)v9 << 4), v9);
                }
                a1->f0x90_8 = 1;
            }
        } else {
            v11 = a2->f0x0_32;
            if (v11 < -525571020) {
                if (v11 == -1745907324) {
                    v12 = v2->f0x18_16;
                    if (v12 != 0) {
                        v13 = (struct s_141c8f540_33 *)v2->f0x10_64;
                        v14 = (uint32_t)v12 << 4;
                        do {
                            sub_143682a60((void *)a1 + 72, v13);
                            v13 = (void *)v13 + 16;
                            v14 = v14 - 16;
                        } while (v14 != 0);
                    }
                    if (a1->f0x48_8 == 0) {
                        v15 = a1->f0x58_16;
                        if (v15 == 0) {
                            v16 = (void *)a1 + 72;
                            v16->f0x0_8 = 1;
                        } else {
                            v17 = v15;
                            v18 = (struct s_140a03670_0 *)a1->f0x50_64;
                            v19 = (void *)a1 + 72;
                            sub_140a03670(v18, (void *)v18 + ((uint32_t)v17 << 4), v17);
                            v19->f0x0_8 = 1;
                        }
                    }
                } else if (v11 == -1377802310) {
                    v20 = v2->f0x18_16;
                    if (v20 != 0) {
                        v21 = (struct s_141c8f540_33 *)v2->f0x10_64;
                        v22 = (uint32_t)v20 << 4;
                        do {
                            sub_143682a60((void *)a1 + 96, v21);
                            v21 = (void *)v21 + 16;
                            v22 = v22 - 16;
                        } while (v22 != 0);
                    }
                    if (a1->f0x60_8 == 0) {
                        v23 = a1->f0x70_16;
                        if (v23 == 0) {
                            v24 = (void *)a1 + 96;
                            v24->f0x0_8 = 1;
                        } else {
                            v25 = v23;
                            v26 = (struct s_140a03670_0 *)a1->f0x68_64;
                            v27 = (void *)a1 + 96;
                            sub_140a03670(v26, (void *)v26 + ((uint32_t)v25 << 4), v25);
                            v27->f0x0_8 = 1;
                        }
                    }
                }
            } else if (v11 == 1277491306) {
                v28 = v2->f0x18_16;
                if (v28 != 0) {
                    v29 = (struct s_141c8f540_33 *)v2->f0x10_64;
                    v30 = (uint32_t)v28 << 4;
                    do {
                        sub_143682a60((void *)a1 + 48, v29);
                        v29 = (void *)v29 + 16;
                        v30 = v30 - 16;
                    } while (v30 != 0);
                }
                if (a1->f0x30_8 == 0) {
                    v31 = a1->f0x40_16;
                    if (v31 == 0) {
                        v32 = (void *)a1 + 48;
                        v32->f0x0_8 = 1;
                    } else {
                        v33 = v31;
                        v34 = (struct s_140a03670_0 *)a1->f0x38_64;
                        v35 = (void *)a1 + 48;
                        sub_140a03670(v34, (void *)v34 + ((uint32_t)v33 << 4), v33);
                        v35->f0x0_8 = 1;
                    }
                }
            } else if (v11 == 346778346) {
                v36 = v2->f0x18_16;
                if (v36 != 0) {
                    v37 = (struct s_141c8f540_33 *)v2->f0x10_64;
                    v38 = (uint32_t)v36 << 4;
                    do {
                        sub_143682a60((void *)a1 + 24, v37);
                        v37 = (void *)v37 + 16;
                        v38 = v38 - 16;
                    } while (v38 != 0);
                }
                if (a1->f0x18_8 == 0) {
                    v39 = a1->f0x28_16;
                    if (v39 == 0) {
                        v40 = (void *)a1 + 24;
                        v40->f0x0_8 = 1;
                    } else {
                        v41 = v39;
                        v42 = (struct s_140a03670_0 *)a1->f0x20_64;
                        v43 = (void *)a1 + 24;
                        sub_140a03670(v42, (void *)v42 + ((uint32_t)v41 << 4), v41);
                        v43->f0x0_8 = 1;
                    }
                }
            } else if (v11 == -525571020) {
                v44 = v2->f0x18_16;
                if (v44 != 0) {
                    v45 = (struct s_141c8f540_33 *)v2->f0x10_64;
                    v46 = (uint32_t)v44 << 4;
                    do {
                        sub_143682350(a1, v45);
                        v45 = (void *)v45 + 16;
                        v46 = v46 - 16;
                    } while (v46 != 0);
                }
                if (a1->f0x0_8 == 0) {
                    v47 = a1->f0x10_16;
                    if (v47 == 0) {
                        v48 = a1;
                        v48->f0x0_8 = 1;
                    } else {
                        v49 = (struct s_140a03670_0 *)a1->f0x8_64;
                        sub_140a03670(v49, (void *)v49 + ((uint32_t)v47 << 4), v47);
                        v50 = a1;
                        v50->f0x0_8 = 1;
                    }
                }
            }
            v51 = v2->f0x24_32;
            if (v51 == 0) {
                return;
            }
            v52 = (void *)v2->f0x28_64;
            v53 = 0;
            do {
                v54 = v52 + v53;
                v55 = (struct s_141c8f540_34 *)sub_143683170(a1, *(uint64_u *)v54);
                if (v55 == NULL) goto continue_b65;
                if ((uint8_t)VCALL(v55, 5)(v55, 0xcb4d43a7)   == 0) {
                    if ((uint8_t)VCALL(v55, 5)(v55, 0xc6d2b81e)   != 0) {
                        sub_1436832c0(v55, *(uint64_u *)(v54 + 8));
                    }
                } else {
                    sub_1436831a0(v55, *(uint64_u *)(v54 + 8));
                }
            continue_b65:
                v53 = v53 + 16;
            } while ((uint64_t)v51 << 4 != v53);
        }
    } else {
        v56 = v1->f0x18_16;
        if (v56 == 0) {
            return;
        }
        v57 = (struct s_141c8f540_33 *)v1->f0x10_64;
        v58 = (uint32_t)v56 << 4;
        do {
            if (v57->f0x8_64 != 0) {
                sub_141c8f540(a1, v57);
            }
            v57 = (void *)v57 + 16;
            v58 = v58 - 16;
        } while (v58 != 0);
    }
    return;
}
