#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143014e60.h"
#include "unsorted/140001000.h"
#include "unsorted/140031a00.h"
#include "unsorted/14005feb0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1400ea470.h"
#include "unsorted/14037d680.h"
#include "unsorted/14037d730.h"
#include "unsorted/140661620.h"
#include "unsorted/1408087c0.h"
#include "unsorted/140886360.h"
#include "unsorted/140886630.h"
#include "unsorted/140886720.h"
#include "unsorted/1410a9b90.h"
#include "unsorted/14113ef70.h"
#include "unsorted/14164bd00.h"
#include "unsorted/14164f6c0.h"
#include "unsorted/141c89ea0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144fd51c0.h"

int32_t sub_143014e60(struct s_143014e60_0 *a1)
{
    uint32_t v1, v4, v5, v8, v12;
    uint64_t v2, v13, v15;
    struct s_143014e60_32 *v3;
    void *v6;
    struct s_1410a9d40_0 *v7;
    struct s_143014e60_33 *v9;
    struct s_143014e60_34 *v10;
    struct s_143014e60_35 *v11;
    struct s_143015040_2 *v14;
    uint32_t local_34;

    v1 = a1->f0x100_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) {
                v2 = 0;
            } else {
                v7 = (struct s_1410a9d40_0 *)sub_144f68b80(*(uint32_u *)(v6 + v4 * v3->f0x8_32 + 156));
                if (v7 == NULL) {
                    v2 = 0;
                } else {
                    sub_141c89ea0(&local_34, a1->f0xb8_32, v1);
                    v8 = local_34;
                    v9 = (struct s_143014e60_33 *)sub_1410a9d40(v7, v8);
                    if (v9->f0x1_8 == 0) {
                        v2 = 0;
                    } else {
                        v10 = *(ptr_u *)&g_1498f7fb8;
                        v11 = (struct s_143014e60_35 *)sub_143014f90(v10->f0x10_64, v10->f0x18_16, a1);
                        if (v11 == NULL) {
                            v2 = 0;
                        } else {
                            v12 = v11->f0x4_32;
                            if (v12 == 0) {
                                v2 = 0;
                            } else {
                                v13 = sub_140085df0(v7, v8);
                                v14 = (struct s_143015040_2 *)v11->f0x8_64;
                                v15 = (uint64_t)v12 * 12 - 12;
                                do {
                                    v2 = sub_143015040(v9, a1, v14, (uint32_t)v13);
                                    if ((uint8_t)v2 != 0) {
                                        return v2;
                                    }
                                    v14 = (void *)v14 + 12;
                                    v15 = v15 - 12;
                                } while (v15 != -12);
                            }
                        }
                    }
                }
            }
        }
    }
    return v2;
}

void *sub_143014f90(struct s_143014f90_0 *a1, uint16_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v6, v9;
    struct s_143014f90_0 *v4;
    int64_t v5;
    void *v7, *v10;
    int32_t v8;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)(a3 + 192);
    v2 = a2;
    v3 = v2;
    v4 = a1;
    v5 = v2;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2856;
        if (*(uint32_u *)((void *)v4 + v6) < v1) {
            v3 = ~v3 + v5;
            v4 = (void *)v4 + 2856 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)a1 + v2 * 2856 || v4->f0x0_32 != v1) {
        return NULL;
    }
    v7 = (void *)v4 + 64;
    if (*(uint32_u *)(a3 + 232) == 0) {
        return v7;
    }
    v8 = v4->f0xb20_32;
    if (v8 < 1) {
        return v7;
    }
    v9 = 0;
    v10 = (void *)v4 + 280;
    do {
        if ((*(uint32_u *)(a3 + ((uint64_t)((uint32_t)v9 >> 5) << 2) + 232) >> ((uint32_t)v9 & 0x1f)) & 1) {
            v7 = *(uint32_u *)(v10 + 4) != 0 ? v10 : v7;
        }
        v9 = v9 + 1;
        v10 = v10 + 264;
    } while ((uint64_t)v8 != v9);
    return v7;
}

int32_t sub_143015040(struct s_143015040_0 *a1, struct s_143015040_1 *a2, struct s_143015040_2 *a3, uint32_t a4)
{
    uint8_t v1, v2, v4, v6, v10, v14;
    float v3, v21, v23;
    uint32_t v5, v8, v11, v12, v13, v15, v18, v24, v28, v29, v31, v32, v36;
    void *v7, *v20, *v22;
    struct s_143015040_33 *v9;
    struct s_14037daf0_1 *v16, *v19;
    uint64_t v17, v25, v34, v35;
    struct s_143015040_35 *v26;
    struct s_143015040_34 *v27;
    struct s_143015040_36 *v30;
    struct s_143015040_32 *v33;

    v1 = a1->f0x1_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = a3->f0x8_8;
    v3 = a3->f0x4_f32;
    v4 = a2->f0xe0_64;
    v5 = a2->f0x68_32;
    v6 = a2->f0x6e_8;
    v7 = (void *)a2 + 112;
    v8 = a3->f0x0_32;
    v9 = (struct s_143015040_33 *)a2->f0x150_64;
    v10 = a3->f0x9_8;
    v11 = a2->f0x118_32;
    v12 = a2->f0x130_32;
    v13 = a2->f0xd4_32;
    v14 = (v13 != 0) & a3->f0xa_8;
    v15 = v12 & 0x1ffff;
    v16 = (void *)a1 + 128;
    v17 = 0;
    v18 = a2->f0x158_16;
    v19 = v16;
    do {
        v20 = (void *)a1 + v17;
        if (v8 != *(uint32_u *)(v20 + 208) || (uint16_t)v18 > *(uint16_u *)(v20 + 360)) goto continue_b4;
        if ((v4 & 0x40) != 0 && (*(uint8_t *)(v20 + 240) & 0x40) == 0) goto continue_b4;
        if ((uint8_t)sub_14164e310(v5, ((uint64_t)v19 & 0xffffffffffffff00) | v6, *(uint32_u *)(v20 + 120), *(uint8_t *)(v20 + 126)) != 0) {
            v19 = (void *)a1 + 32 + v17;
            v21 = as_f32((uint32_t)sub_14037daf0((void *)a2 + 16, v19));
            if (v21 != 1.0f) goto continue_b4;
        }
        v22 = (void *)v16 + v17;
        if ((uint8_t)sub_14113ef70(v7, v22) != 0) {
            v23 = as_f32((uint32_t)sub_14037d680(v7, v22));
            if (v23 != 1.0f) {
                v19 = (struct s_14037daf0_1 *)__clobbered_rdx;
                goto continue_b4;
            }
        }
        if ((v2 & 1) != 0) {
            v19 = (struct s_14037daf0_1 *)__clobbered_rdx;
        } else if ((uint8_t)sub_1406618e0(v9->f0xc_32, 15) != 0) {
            v19 = (struct s_14037daf0_1 *)15;
        } else {
            if ((uint8_t)sub_14164f6c0(*(uint32_u *)(v20 + 296), v11) == 0) {
                v19 = (struct s_14037daf0_1 *)__clobbered_rdx;
                goto continue_b4;
            }
            v19 = (struct s_14037daf0_1 *)__clobbered_rdx;
        }
        if (v14 != 0 && v13 != *(uint32_u *)(v20 + 228)) goto continue_b4;
        if ((v10 & 1) != 0) {
            v24 = *(uint32_u *)(v20 + 320);
            v25 = (uint64_t)v24 & 0x1ffff;
            if (v25 != 0x1ffff) {
                v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3));
                if (v26 == NULL) {
                    v27 = NULL;
                } else {
                    v28 = v26->f0x30_32;
                    v29 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                    if ((((v24 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v28) ^ v28)) != 0) {
                        v27 = NULL;
                    } else {
                        v27 = (struct s_143015040_34 *)((uint32_t)v25 * v26->f0x8_32 + v26->f0x0_64);
                    }
                }
            } else {
                v27 = NULL;
            }
            if (v15 != 0x1ffff) {
                v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
                if (v30 != NULL) {
                    v31 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v15 << 2));
                    v32 = v30->f0x30_32;
                    v33 = (struct s_143015040_32 *)((((v31 & v32) ^ v32) | (((v31 >> 17) & 0x3ff) ^ (v12 >> 22))) != 0 ? 0 : v30->f0x8_32 * v15 + v30->f0x0_64);
                    if (v27 != NULL && v33 != NULL) {
                        if ((uint8_t)sub_1408087c0(v27->f0xa0_32, v27->f0xa4_32, v33->f0xa0_32, v33->f0xa4_32, 1) == 0) {
                            v19 = (struct s_14037daf0_1 *)__clobbered_rdx;
                            goto continue_b4;
                        }
                    }
                }
            }
        }
        if (v3 > 0.0f) {
            if ((uint32_t)sub_144dc06c0(*(uint32_u *)(v20 + 388)) > (uint32_t)f32_to_i64_trunc(v3 * 1000.0f)) {
                v19 = (struct s_14037daf0_1 *)__clobbered_rdx;
                goto continue_b4;
            }
        }
        v34 = sub_144fd53c0();
        v35 = sub_144dc06d0(a4, (uint32_t)v34);
        v36 = ((uint64_t)v22 & 0xffffffffffffff00) | 1;
        if ((uint32_t)v35 > 0x240c83ff) {
            return v36;
        }
        if ((uint8_t)sub_144e3f250(*(uint32_u *)(v20 + 388), a4) == 0) {
            return v36;
        }
        v18 = v18;
        v19 = (struct s_14037daf0_1 *)__clobbered_rdx;
    continue_b4:
        v17 = v17 + 384;
    } while ((uint64_t)((uint32_t)v1 << 7) * 3 != v17);
    return 0;
}
