#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e39970.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/1419d5110.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145c41290.h"

void class_1465a8b30::vf1()
{
    struct s_141e39970_32 *v1;
    int32_t v2, v15, v46, v49;
    uint32_t v3, v16, v19, v20, v21, v22, v29, v30, v33, v36, v42, v43, v44, v45, v50, v51, v56, v59,
        v60;
    void *v4, *v6, *v7, *v9, *v13, *v18, *v26, *v28, *v31, *v34, *v35, *v39, *v41, *v54, *v55, *v58, *v61;
    uint64_t v5, v8, v10, v11, v12, v14, v17, v23, v24, v32, v47, v53, v57, v62;
    int16_t v25, v52;
    uint16_t v27, v37, v38, v40;
    int64_t v48;

    v1 = (struct s_141e39970_32 *)this->f0xf60_64;
    v2 = v1->f0x14_32;
    v3 = this->f0x64_32;
    if (v3 != 0) {
        v4 = (void *)this->f0x68_64;
        v5 = 0;
        for (;;) {
            v6 = ((char *)(v4)) + v5;
            *(uint32_u *)(((char *)(v6)) + 28) = 0;
            v7 = ((char *)(v6)) + 32;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(((char *)(v6)) + 24) = 0;
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(((char *)(v6)) + 12) = 0;
            v9 = ((char *)(v6)) + 16;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(((char *)(v6)) + 8) = 0;
            *(uint64_u *)v9 = 0;
            v5 = v5 + 40;
            if (((uint64_t)v3 << 3) + ((uint64_t)v3 << 5) == v5) break;
        }
    }
    this->f0x64_32 = 0;
    sub_141e39d90(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 96)), (uint32_t)v2);
    if (v2 >= 1) {
        v11 = 0;
        do {
            v12 = this->f0x68_64 + v11 * 40;
            v13 = (void *)(v12 + 28);
            *(uint32_u *)v13 = 0;
            *(uint32_u *)v12 = 0xffffffff;
            v14 = (uint64_t)(uint32_t)(int16_t)v11 * 56;
            v15 = *(uint32_u *)(v1->f0x18_64 + v14 + 4);
            if (v15 < 1) {
                v16 = 0;
                goto continue_b22;
            }
            v17 = 0;
            v18 = (void *)this->f0x40_64;
            v19 = 0;
            v20 = 0;
            do {
                v21 = *(uint32_u *)(*(uint64_u *)(v1->f0x18_64 + v14 + 8) + (v17 << 2));
                v22 = (int16_t)v21;
                v23 = (uint64_t)(uint32_t)(int8_t)(uint8_t)(v21 >> 16) * 72;
                v24 = *(uint64_u *)(((char *)(v18)) + v23 + 16) + (uint64_t)v22 * 336 + 308;
                v25 = *(uint16_u *)v24;
                if (v25 >= 0) {
                    v26 = (void *)(v12 + 24);
                    if (v19 != *(uint32_u *)v26) {
                        v27 = v25;
                        v28 = *(ptr_u *)(v12 + 32);
                    } else {
                        v29 = (v19 < 2 ? 1 : v19 >> 1) + v19;
                        v28 = (void *)sub_144d9c140(2, (uint64_t)v29 << 2);
                        v30 = *(uint32_u *)v13;
                        if (v30 != 0) {
                            memcpy(v28, ((void *)(*(uint64_u *)(v12 + 32))), (uint64_t)v30 << 2);
                        }
                        v31 = (void *)(v12 + 32);
                        v32 = *(uint64_u *)v31;
                        if (v32 != 0) {
                            sub_144d9c130(v32);
                        }
                        *(ptr_u *)v31 = v28;
                        *(uint32_u *)v26 = v29;
                        v19 = *(uint32_u *)v13;
                        v27 = *(uint16_u *)v24;
                        v18 = (void *)this->f0x40_64;
                    }
                    v33 = v19 + 1;
                    *(uint32_u *)v13 = v33;
                    v34 = ((char *)(v28)) + ((uint64_t)v19 << 2);
                    *(uint16_u *)v34 = v27;
                    *(uint16_u *)(((char *)(v34)) + 2) = 1;
                    v19 = v33;
                }
                v35 = ((char *)(v18)) + v23;
                v36 = *(uint32_u *)(((char *)(v35)) + 56);
                if (v36 != 0x1ffff) {
                    *(uint32_u *)v12 = *(uint32_u *)v12 & ((uint32_t)1 << ((uint8_t)v36 & 0x1f));
                }
                v37 = *(uint16_u *)(((char *)(v35)) + 62);
                if (v37 == 0) goto continue_b20;
                v38 = *(uint16_u *)(((char *)(v35)) + 60);
                v39 = *(ptr_u *)v35;
                v40 = this->f0x80_16;
                v41 = (void *)this->f0x78_64;
                v42 = v38;
                do {
                    v43 = (uint16_t)v42;
                    if ((*(uint8_t *)(((char *)(v39)) + (v43 - v38 + v22 * v37)) & 0xfd) == 0) goto continue_b16;
                    v44 = *(uint32_u *)(((char *)(v41)) + (uint64_t)(v43 - v40) * 24);
                    if (v44 == 0x1ffff) {
                        v20 = 0xffffffff;
                    } else {
                        v20 = v20 | ((uint32_t)1 << (v44 & 0x1f));
                    }
                continue_b16:
                    v45 = v42 + 1;
                    v42 = v45;
                } while (v42 < v37 + (uint32_t)v38);
            continue_b20:
                v17 = v17 + 1;
            } while (v17 != (uint64_t)v15);
            v16 = v20 & *(uint32_u *)v12;
        continue_b22:
            v11 = v11 + 1;
            *(uint32_u *)v12 = v16;
        } while (v11 != (uint32_t)v2);
    }
    v46 = this->f0x1c_32;
    if (v46 < 1) {
        return;
    }
    v47 = 0;
    v48 = 0;
    v49 = v46;
    do {
        v50 = *(uint32_u *)(this->f0x20_64 + v47);
        v51 = *(uint32_u *)(*(uint64_u *)(this->f0x40_64 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v50 >> 16) * 72 + 16) + (uint64_t)(uint32_t)(int16_t)v50 * 336 + 304);
        if (this->f0xf6c_32 <= v51) goto continue_b35;
        v52 = *(uint16_u *)(this->f0xf70_64 + ((uint64_t)v51 << 1));
        if (v52 == -1) goto continue_b35;
        v53 = this->f0x68_64 + (uint64_t)(uint32_t)v52 * 40;
        v54 = (void *)(v53 + 8);
        v55 = (void *)(v53 + 12);
        v56 = *(uint32_u *)v55;
        if (v56 != *(uint32_u *)v54) {
            v57 = v56;
            v58 = *(ptr_u *)(v53 + 16);
        } else {
            v59 = (v56 < 2 ? 1 : v56 >> 1) + v56;
            v58 = (void *)sub_144d9c140(2, (uint64_t)v59 << 1);
            v60 = *(uint32_u *)v55;
            if (v60 != 0) {
                memcpy(v58, ((void *)(*(uint64_u *)(v53 + 16))), (uint64_t)v60 << 1);
            }
            v61 = (void *)(v53 + 16);
            v62 = *(uint64_u *)v61;
            if (v62 != 0) {
                sub_144d9c130(v62);
            }
            *(ptr_u *)v61 = v58;
            *(uint32_u *)v54 = v59;
            v57 = *(uint32_u *)v55;
        }
        *(uint32_u *)v55 = v57 + 1;
        *(uint16_u *)(((char *)(v58)) + ((uint64_t)(uint32_t)v57 << 1)) = v48;
        v49 = this->f0x1c_32;
    continue_b35:
        v48 = v48 + 1;
        v47 = v47 + 32;
    } while (v48 < v49);
    return;
}

void sub_141e39d90(struct s_141e39d90_0 *a1, uint32_t a2)
{
    uint32_t v1, v10;
    uint64_t v2, v3, v4, v5, v7, v9, v11, v12, v13, v15;
    void *v6, *v8, *v14;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        if (v1 <= a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v2 = a1->f0x8_64;
        v3 = a2;
        v4 = (v3 << 3) + (v3 << 5);
        do {
            v5 = v2 + v4;
            *(uint32_u *)(v5 + 28) = 0;
            v6 = (void *)(v5 + 32);
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 24) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v5 + 12) = 0;
            v8 = (void *)(v5 + 16);
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v5 + 8) = 0;
            *(uint64_u *)v8 = 0;
            v4 = v4 + 40;
        } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 5) != v4);
    } else {
        if (a1->f0x0_32 >= a2) {
            v10 = v1;
        } else {
            sub_145c41290(a1, a2);
            v10 = a1->f0x4_32;
        }
        if (v10 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v11 = v10;
        v12 = a2;
        v13 = (v11 << 3) + (v11 << 5);
        v14 = (void *)(a1->f0x8_64 + v13);
        v15 = (v12 << 3) + (v12 << 5) - v13;
        do {
            if (v14 != NULL) {
                *(uint32_u *)v14 = 0;
                *(v256_u *)(((char *)(v14)) + 8) = v256(0, 0, 0, 0);
            }
            v14 = ((char *)(v14)) + 40;
            v15 = v15 - 40;
        } while (v15 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}
