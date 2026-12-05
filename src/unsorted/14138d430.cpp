#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14138d430.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/140d1d400.h"
#include "unsorted/14138cd20.h"
#include "unsorted/14138d070.h"
#include "unsorted/144d9a260.h"

void class_1463d2ef0::sub_14138d430()
{
    uint16_t v1, v2, v3, v4, v10, v13, v19;
    uint64_t v5, v6, v8, v16, v17, v20;
    void *v7, *v11, *v12, *v14, *v18;
    struct s_14138d430_32 *v9;
    uint32_t v15;

    v1 = this->f0x1a0_16;
    v2 = this->f0x1e0_16;
    if (v2 == v1 || this->f0x1e2_16 == 0) {
        v3 = v2;
        v4 = v1;
    } else {
        v5 = this->f0x1d8_64;
        if (v5 == 0) {
            v3 = v2;
            v4 = v1;
        } else {
            sub_144d9c130(v5);
            v3 = this->f0x1e0_16;
            v4 = this->f0x1a0_16;
        }
    }
    if (v3 != v4) {
        this->f0x1e0_16 = v4;
        this->f0x1e2_16 = v4;
        if (v4 == 0) {
            this->f0x1d8_64 = 0;
            goto L_b5;
        }
        v6 = ((uint64_t)(sub_14138da30(v4)));
        this->f0x1d8_64 = v6;
        v4 = this->f0x1e0_16;
    } else {
        v6 = this->f0x1d8_64;
    }
    if (v4 != 0) {
        v7 = (void *)this->f0x198_64;
        v8 = 0;
        for (;;) {
            *(uint128_u *)(v6 + v8) = *(uint128_u *)(((char *)(v7)) + v8);
            v8 = v8 + 16;
            if ((uint32_t)v4 << 4 == v8) break;
        }
    }
L_b5:
    v9 = (struct s_14138d430_32 *)this->f0x20_64;
    if (v9 == NULL) {
        return;
    }
    v10 = v9->f0x1e0_16;
    if (v10 != 0) {
        v11 = (void *)v9->f0x1d8_64;
        v12 = v11;
        for (;;) {
            v13 = this->f0x1e0_16;
            if (v13 != 0) {
                v14 = (void *)this->f0x1d8_64;
                v15 = *(uint32_u *)v12;
                v16 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v14)) + v16) == v15) goto L_b16;
                    v16 = v16 + 16;
                } while ((uint32_t)v13 << 4 != v16);
            }
            if (v13 == this->f0x1e2_16) {
                sub_14138d970(((struct s_140145b90_0 *)(((char *)((void *)this)) + 472)), (uint64_t)v13 + 16, v13);
                v17 = this->f0x1e0_16;
            } else {
                v17 = v13;
            }
            v18 = (void *)this->f0x1d8_64;
            this->f0x1e0_16 = v17 + 1;
            *(uint128_u *)(((char *)(v18)) + ((uint32_t)(uint16_t)v17 << 4)) = *(uint128_u *)v12;
        L_b16:
            v12 = ((char *)(v12)) + 16;
            if ((uint64_t)v12 == ((uint32_t)v10 << 4) + (uint64_t)v11) break;
        }
    }
    v19 = this->f0x1e0_16;
    if (this->f0x1e2_16 <= v19) {
        return;
    }
    if (v19 != 0) {
        sub_14138d970(((struct s_140145b90_0 *)(((char *)((void *)this)) + 472)), v19, v19); return;
    }
    v20 = this->f0x1d8_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    this->f0x1d8_64 = 0;
    this->f0x1e0_32 = 0;
    return;
}

void class_1463d2ef0::sub_14138d620()
{
    uint16_t v1, v2, v3, v4, v13, v16, v25;
    uint64_t v5, v6, v7, v8, v11, v19, v20, v23, v27;
    void *v9, *v10, *v14, *v15, *v17, *v22, *v24, *v26, *v28;
    struct s_14138d620_32 *v12;
    uint32_t v18, v21;

    v1 = this->f0x1c0_16;
    v2 = this->f0x200_16;
    if (v2 == v1 || this->f0x202_16 == 0) {
        v3 = v2;
        v4 = v1;
    } else {
        v5 = this->f0x1f8_64;
        if (v5 == 0) {
            v3 = v2;
            v4 = v1;
        } else {
            sub_144d9c130(v5);
            v3 = this->f0x200_16;
            v4 = this->f0x1c0_16;
        }
    }
    if (v3 != v4) {
        this->f0x200_16 = v4;
        this->f0x202_16 = v4;
        if (v4 == 0) {
            this->f0x1f8_64 = 0;
            goto L_b5;
        }
        v6 = (uint32_t)v4 << 4;
        v7 = sub_144d9c140(4, v6);
        v8 = 0;
        do {
            v9 = (void *)(v7 + v8);
            if (v9 != NULL) {
                sub_14138d950(((struct s_140d1daf0_35 *)(v9)));
            }
            v8 = v8 + 16;
        } while (v6 != v8);
        this->f0x1f8_64 = v7;
        v4 = this->f0x200_16;
    } else {
        v7 = this->f0x1f8_64;
    }
    if (v4 != 0) {
        v10 = (void *)this->f0x1b8_64;
        v11 = 0;
        for (;;) {
            *(uint128_u *)(v7 + v11) = *(uint128_u *)(((char *)(v10)) + v11);
            v11 = v11 + 16;
            if ((uint32_t)v4 << 4 == v11) break;
        }
    }
L_b5:
    v12 = (struct s_14138d620_32 *)this->f0x20_64;
    if (v12 == NULL) {
        return;
    }
    v13 = v12->f0x200_16;
    if (v13 != 0) {
        v14 = (void *)v12->f0x1f8_64;
        v15 = v14;
        do {
            v16 = this->f0x200_16;
            v17 = (void *)this->f0x1f8_64;
            if (v16 != 0) {
                v18 = *(uint32_u *)v15;
                v19 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v17)) + v19) == v18) goto continue_b19;
                    v19 = v19 + 16;
                } while ((uint32_t)v16 << 4 != v19);
            }
            if (v16 != this->f0x202_16) {
                v20 = v16;
            } else {
                v21 = (uint64_t)v16 + 16;
                v22 = (void *)sub_144d9c140(4, v21 << 4);
                v23 = (uint32_t)v16 << 4;
                memcpy(v22, v17, v23);
                v24 = ((char *)(v22)) + v23;
                if (v22 != NULL) {
                    sub_14138d950(((struct s_140d1daf0_35 *)(v24)));
                }
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v24)) + 16)));
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v24)) + 32)));
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v24)) + 48)));
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v24)) + 64)));
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v24)) + 80)));
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v24)) + 96)));
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v24)) + 112)));
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v24)) + 128)));
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v24)) + 144)));
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v24)) + 160)));
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v24)) + 176)));
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v24)) + 192)));
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v24)) + 208)));
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v24)) + 224)));
                sub_14138d950(((struct s_140d1daf0_35 *)(((char *)(v24)) + 240)));
                if (v17 != NULL) {
                    sub_144d9c130(((uint64_t)(v17)));
                }
                this->f0x202_16 = v21;
                this->f0x1f8_64 = (uint64_t)v22;
                v20 = this->f0x200_16;
                v17 = v22;
            }
            this->f0x200_16 = v20 + 1;
            *(uint128_u *)(((char *)(v17)) + ((uint32_t)(uint16_t)v20 << 4)) = *(uint128_u *)v15;
        continue_b19:
            v15 = ((char *)(v15)) + 16;
        } while ((uint64_t)v15 != ((uint32_t)v13 << 4) + (uint64_t)v14);
    }
    v25 = this->f0x200_16;
    if (this->f0x202_16 <= v25) {
        return;
    }
    v26 = (void *)this->f0x1f8_64;
    if (v25 == 0) {
        if (v26 != NULL) {
            sub_144d9c130(((uint64_t)(v26)));
        }
        this->f0x1f8_64 = 0;
        this->f0x200_32 = 0;
    } else {
        v27 = (uint32_t)v25 << 4;
        v28 = (void *)sub_144d9c140(4, v27);
        memcpy(v28, v26, v27);
        if (v26 != NULL) {
            sub_144d9c130(((uint64_t)(v26)));
        }
        this->f0x202_16 = v25;
        this->f0x1f8_64 = (uint64_t)v28;
    }
    return;
}

struct s_14138d950_0 *sub_14138d950(struct s_14138d950_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    a1->f0x8_32 = 0xffffffff;
    a1->f0xc_8 = 0;
    return a1;
}

void sub_14138d970(struct s_14138d970_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;
    uint64_t v3, v4, v6;
    struct s_14138da10_0 *v5;

    v1 = (void *)a1->f0x0_64;
    if (a2 == 0) {
        v2 = NULL;
        v3 = 0;
    } else {
        v3 = a2;
        v2 = (void *)sub_144d9c140(4, v3 << 4);
    }
    v4 = (uint64_t)a3 << 4;
    memcpy(v2, v1, v4);
    if (a3 != a2) {
        v5 = ((struct s_140268300_33 *)(((char *)(v2)) + v4));
        v6 = (v3 << 4) - v4;
        do {
            if (v5 != NULL) {
                sub_14138da10(v5);
            }
            v5 = ((struct s_140268300_33 *)(((char *)((void *)v5)) + 16));
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

struct s_14138da10_0 *sub_14138da10(struct s_14138da10_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0xffffffff;
    a1->f0xc_8 = 0;
    return a1;
}

void *sub_14138da30(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 4;
        v2 = (void *)sub_144d9c140(4, v1);
        v3 = 0;
        for (;;) {
            v4 = ((char *)(v2)) + v3;
            if (v4 != NULL) {
                sub_14138da10(((struct s_140268300_33 *)(v4)));
            }
            v3 = v3 + 16;
            if (v1 == v3) {
                return v2;
            }
        }
    }
    return NULL;
}
