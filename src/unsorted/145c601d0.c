#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c601d0.h"
#include "unsorted/1401526c0.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/141d5ec00.h"
#include "unsorted/144d9a260.h"

void sub_145c601d0(struct s_145c601d0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v11, v13, v14, v15, v20, v21, v23, v24, v25, v30, v31, v33, v34, v35,
        v40, v41, v43, v44, v45, v50;
    void *v2, *v9, *v12, *v19, *v22, *v29, *v32, *v39, *v42, *v49;
    uint64_t v6, v7, v8, v16, v17, v18, v26, v27, v28, v36, v37, v38, v46, v47, v48, v51, v52, v53, v54,
        v55;
    uint64_t local_48;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v7 + 16;
        for (;;) {
            v9 = *(ptr_u *)(v2 + v8 + 8);
            if (v9 != NULL) {
                VCALL(v9, 3)(v9, 1);
            }
            if (v4 != v3) {
                v10 = v4 + 1;
                for (;;) {
                    if (v10 >= v3) {
                        if (v10 == v3) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) goto L_b24;
                    v10 = v10 + 1;
                }
                v10 = v3;
            } else {
                v10 = v3;
            }
        L_b24:
            v8 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4) + 16;
            if (v8 == v6 + 16) break;
            v4 = v10;
        }
    }
    sub_140cb9ac0(a1);
    v11 = a1->f0x10_32;
    v12 = (void *)a1->f0x18_64;
    v13 = v11 << 4;
    if (v13 != 0) {
        v14 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) break;
            v15 = v14 + 1;
            if (v13 == v15) {
                v14 = v13;
                break;
            }
            v14 = v15;
        }
    } else {
        v14 = 0;
    }
    v16 = (uint64_t)(v11 & 0xfffffff) * 272;
    v17 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4);
    if (v17 != v16) {
        v18 = v17 + 16;
        for (;;) {
            v19 = *(ptr_u *)(v12 + v18 + 8);
            if (v19 != NULL) {
                VCALL(v19, 3)(v19, 1);
            }
            if (v14 != v13) {
                v20 = v14 + 1;
                for (;;) {
                    if (v20 >= v13) {
                        if (v20 == v13) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) goto L_b41;
                    v20 = v20 + 1;
                }
                v20 = v13;
            } else {
                v20 = v13;
            }
        L_b41:
            v18 = (uint64_t)(v20 >> 4) * 272 + (uint8_t)(v20 << 4) + 16;
            if (v18 == v16 + 16) break;
            v14 = v20;
        }
    }
    local_48 = (uint64_t)&a1->f0x10_32;
    sub_140cb9ac0((void *)a1 + 16);
    v21 = a1->f0x30_32;
    v22 = (void *)a1->f0x38_64;
    v23 = v21 << 4;
    if (v23 != 0) {
        v24 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) break;
            v25 = v24 + 1;
            if (v23 == v25) {
                v24 = v23;
                break;
            }
            v24 = v25;
        }
    } else {
        v24 = 0;
    }
    v26 = (uint64_t)(v21 & 0xfffffff) * 272;
    v27 = (uint64_t)(v24 >> 4) * 272 + (uint8_t)(v24 << 4);
    if (v27 != v26) {
        v28 = v27 + 16;
        for (;;) {
            v29 = *(ptr_u *)(v22 + v28 + 8);
            if (v29 != NULL) {
                VCALL(v29, 3)(v29, 1);
            }
            if (v24 != v23) {
                v30 = v24 + 1;
                for (;;) {
                    if (v30 >= v23) {
                        if (v30 == v23) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) goto L_b58;
                    v30 = v30 + 1;
                }
                v30 = v23;
            } else {
                v30 = v23;
            }
        L_b58:
            v28 = (uint64_t)(v30 >> 4) * 272 + (uint8_t)(v30 << 4) + 16;
            if (v28 == v26 + 16) break;
            v24 = v30;
        }
    }
    sub_140cb9ac0((void *)a1 + 48);
    v31 = a1->f0x40_32;
    v32 = (void *)a1->f0x48_64;
    v33 = v31 << 4;
    if (v33 != 0) {
        v34 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v34 >> 4) * 272 + (v34 & 0xf)))) break;
            v35 = v34 + 1;
            if (v33 == v35) {
                v34 = v33;
                break;
            }
            v34 = v35;
        }
    } else {
        v34 = 0;
    }
    v36 = (uint64_t)(v31 & 0xfffffff) * 272;
    v37 = (uint64_t)(v34 >> 4) * 272 + (uint8_t)(v34 << 4);
    if (v37 != v36) {
        v38 = v37 + 16;
        for (;;) {
            v39 = *(ptr_u *)(v32 + v38 + 8);
            if (v39 != NULL) {
                VCALL(v39, 3)(v39, 1);
            }
            if (v34 != v33) {
                v40 = v34 + 1;
                for (;;) {
                    if (v40 >= v33) {
                        if (v40 == v33) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v40 >> 4) * 272 + (v40 & 0xf)))) goto L_b75;
                    v40 = v40 + 1;
                }
                v40 = v33;
            } else {
                v40 = v33;
            }
        L_b75:
            v38 = (uint64_t)(v40 >> 4) * 272 + (uint8_t)(v40 << 4) + 16;
            if (v38 == v36 + 16) break;
            v34 = v40;
        }
    }
    sub_140cb9ac0((void *)a1 + 64);
    v41 = a1->f0x20_32;
    v42 = (void *)a1->f0x28_64;
    v43 = v41 << 4;
    if (v43 != 0) {
        v44 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v42 + (uint64_t)(v44 >> 4) * 272 + (v44 & 0xf)))) break;
            v45 = v44 + 1;
            if (v43 == v45) {
                v44 = v43;
                break;
            }
            v44 = v45;
        }
    } else {
        v44 = 0;
    }
    v46 = (uint64_t)(v41 & 0xfffffff) * 272;
    v47 = (uint64_t)(v44 >> 4) * 272 + (uint8_t)(v44 << 4);
    if (v47 != v46) {
        v48 = v47 + 16;
        for (;;) {
            v49 = *(ptr_u *)(v42 + v48 + 8);
            if (v49 != NULL) {
                VCALL(v49, 3)(v49, 1);
            }
            if (v44 != v43) {
                v50 = v44 + 1;
                for (;;) {
                    if (v50 >= v43) {
                        if (v50 == v43) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v42 + (uint64_t)(v50 >> 4) * 272 + (v50 & 0xf)))) goto L_b92;
                    v50 = v50 + 1;
                }
                v50 = v43;
            } else {
                v50 = v43;
            }
        L_b92:
            v48 = (uint64_t)(v50 >> 4) * 272 + (uint8_t)(v50 << 4) + 16;
            if (v48 == v46 + 16) break;
            v44 = v50;
        }
    }
    sub_140cb9ac0((void *)a1 + 32);
    sub_145c607c0((void *)a1 + 80);
    sub_140cb9ac0((void *)a1 + 64);
    v51 = a1->f0x48_64;
    if (v51 != 0) {
        sub_144d9c130(v51);
    }
    a1->f0x48_64 = 0;
    sub_140cb9ac0((void *)a1 + 48);
    v52 = a1->f0x38_64;
    if (v52 != 0) {
        sub_144d9c130(v52);
    }
    a1->f0x38_64 = 0;
    sub_140cb9ac0((void *)a1 + 32);
    v53 = a1->f0x28_64;
    if (v53 != 0) {
        sub_144d9c130(v53);
    }
    a1->f0x28_64 = 0;
    sub_140cb9ac0((void *)a1 + 16);
    v54 = a1->f0x18_64;
    if (v54 != 0) {
        sub_144d9c130(v54);
    }
    a1->f0x18_64 = 0;
    sub_140cb9ac0(a1);
    v55 = a1->f0x8_64;
    if (v55 != 0) {
        sub_144d9c130(v55);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_145c607c0(struct s_145c607c0_0 *a1)
{
    uint64_t v1;

    a1->f0x14_32 = 0;
    v1 = a1->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}
