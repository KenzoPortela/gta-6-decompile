#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141789ed0.h"
#include "unsorted/140049600.h"
#include "unsorted/140100770.h"
#include "unsorted/1406bc060.h"

int8_t class_1463e44d0::vf4()
{
    struct class_1463e44d0 *self = this;
    void *v1, *v9, *v12, *v22;
    struct s_141789ed0_32 *v2, *v3, *v6, *v18;
    struct s_141789ed0_33 *v4, *v15;
    float v5, v8, v14, v21, v24;
    uint32_t v7, v10, v13, v17, v19, v23;
    uint64_t v11, v20;
    bool v16;

    sub_14178a260(((char *)((void *)self)) + 40, *(uint32_u *)(self->f0x10_64 + 8));
    sub_14178a330(((char *)((void *)self)) + 48, *(uint32_u *)(self->f0x10_64 + 12));
    sub_14178a180(((char *)((void *)self)) + 56, *(uint32_u *)(self->f0x10_64 + 112), 0);
    sub_14178a180(((char *)((void *)self)) + 64, *(uint32_u *)(self->f0x10_64 + 116), ((struct s_140049890_34 *)(self->f0x38_64)));
    sub_14178a0a0(((char *)((void *)self)) + 72, *(uint32_u *)(self->f0x10_64 + 120), 0);
    v1 = ((char *)((void *)self)) + 80;
    sub_14178a0a0(v1, *(uint32_u *)(self->f0x10_64 + 124), ((struct s_140049890_34 *)(self->f0x48_64)));
    sub_14178a0a0(((char *)((void *)self)) + 88, *(uint32_u *)(self->f0x10_64 + 128), ((struct s_140049890_34 *)(self->f0x48_64)));
    v2 = (struct s_141789ed0_32 *)self->f0x10_64;
    sub_14178a0a0(((char *)((void *)self)) + 96, v2->f0x84_32, ((struct s_140049890_34 *)(*(uint64_u *)(v2->f0x7c_32 == 0 ? (uint64_t)&self->f0x48_64 : (uint64_t)v1))));
    v3 = (struct s_141789ed0_32 *)self->f0x10_64;
    v4 = (struct s_141789ed0_33 *)self->f0x30_64;
    v5 = v3->f0x20_f32;
    self->f0x70_f32 = v5;
    if (v4 != NULL) {
        self->f0x70_f32 = v5 + *(float_u *)(v4->f0x10_64 + 40);
    }
    sub_14178a400(((char *)((void *)self)) + 104, v3->f0x88_32);
    v6 = (struct s_141789ed0_32 *)self->f0x10_64;
    self->f0x7c_32 = 0;
    self->f0x74_32 = 0;
    v7 = v6->f0x34_32;
    if (v7 == 0) {
        v8 = 0.0f;
    } else {
        v9 = (void *)v6->f0x38_64;
        v10 = 0;
        v11 = 0;
        v8 = 0.0f;
        do {
            v12 = ((char *)(v9)) + v11;
            v13 = v10 + *(uint32_u *)(((char *)(v12)) + 12);
            self->f0x7c_32 = v13;
            v14 = *(float_u *)(((char *)(v12)) + 8);
            if (v14 > v8) {
                self->f0x74_f32 = v14;
                v8 = v14;
            }
            v11 = v11 + 16;
            v10 = v13;
        } while ((uint64_t)v7 << 4 != v11);
    }
    v15 = (struct s_141789ed0_33 *)self->f0x30_64;
    v16 = v15 == NULL;
    if (!v16) {
        self->f0x74_f32 = v8 + *(float_u *)(v15->f0x10_64 + 40);
    }
    self->f0x80_32 = 0;
    self->f0x78_32 = 0;
    v17 = v6->f0x44_32;
    if (v17 != 0) {
        v18 = (struct s_141789ed0_32 *)v6->f0x48_64;
        v19 = 0;
        v20 = 0;
        v21 = 0.0f;
        for (;;) {
            v22 = ((char *)((void *)v18)) + v20;
            v23 = v19 + *(uint32_u *)(((char *)(v22)) + 12);
            self->f0x80_32 = v23;
            v24 = *(float_u *)(((char *)(v22)) + 8);
            if (v24 > v21) {
                self->f0x78_f32 = v24;
                v21 = v24;
            }
            v20 = v20 + 16;
            if ((uint64_t)v17 << 4 == v20) break;
            v19 = v23;
        }
    } else {
        v21 = 0.0f;
    }
    if (!v16) {
        self->f0x78_f32 = v21 + *(float_u *)(v15->f0x10_64 + 40);
    }
    return 1;
}

void sub_14178a0a0(void *a1, uint32_t a2, struct s_14178a0a0_2 *a3)
{
    struct s_14178a0a0_32 *v1;
    struct s_14178a0a0_2 *v2, *v8;
    uint32_t v3, v7, v14, v15, v16;
    void *v4, *v5, *v10, *v11;
    uint64_t v6, v12, v13;
    int32_t v9;

    if (a2 == 0) {
        *(ptr_u *)a1 = a3;
        return;
    }
    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683c8));
    if (v1 == NULL) {
        v2 = NULL;
        a3 = v2 != NULL ? v2 : a3;
        *(ptr_u *)a1 = a3;
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            v2 = NULL;
            a3 = v2 != NULL ? v2 : a3;
            *(ptr_u *)a1 = a3;
            return;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
            v8 = ((struct s_140049890_34 *)(((char *)(v5)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
            v6 = v6 + 4;
            if ((uint64_t)v3 << 2 == v6) {
                v2 = NULL;
                a3 = v2 != NULL ? v2 : a3;
                *(ptr_u *)a1 = a3;
                return;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            v2 = NULL;
            a3 = v2 != NULL ? v2 : a3;
            *(ptr_u *)a1 = a3;
            return;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_140049890_34 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                v2 = NULL;
                a3 = v2 != NULL ? v2 : a3;
                *(ptr_u *)a1 = a3;
                return;
            }
        }
    }
    if (v8 != NULL) {
        v2 = v8->f0x19_8 != 0 ? v8 : NULL;
        a3 = v2 != NULL ? v2 : a3;
        *(ptr_u *)a1 = a3;
        return;
    }
    v2 = NULL;
    a3 = v2 != NULL ? v2 : a3;
    *(ptr_u *)a1 = a3;
    return;
}

void sub_14178a180(void *a1, uint32_t a2, struct s_14178a180_2 *a3)
{
    struct s_14178a180_32 *v1;
    struct s_14178a180_2 *v2, *v8;
    uint32_t v3, v7, v14, v15, v16;
    void *v4, *v5, *v10, *v11;
    uint64_t v6, v12, v13;
    int32_t v9;

    if (a2 == 0) {
        *(ptr_u *)a1 = a3;
        return;
    }
    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683d0));
    if (v1 == NULL) {
        v2 = NULL;
        a3 = v2 != NULL ? v2 : a3;
        *(ptr_u *)a1 = a3;
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            v2 = NULL;
            a3 = v2 != NULL ? v2 : a3;
            *(ptr_u *)a1 = a3;
            return;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
            v8 = ((struct s_140049890_34 *)(((char *)(v5)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
            v6 = v6 + 4;
            if ((uint64_t)v3 << 2 == v6) {
                v2 = NULL;
                a3 = v2 != NULL ? v2 : a3;
                *(ptr_u *)a1 = a3;
                return;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            v2 = NULL;
            a3 = v2 != NULL ? v2 : a3;
            *(ptr_u *)a1 = a3;
            return;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_140049890_34 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                v2 = NULL;
                a3 = v2 != NULL ? v2 : a3;
                *(ptr_u *)a1 = a3;
                return;
            }
        }
    }
    if (v8 != NULL) {
        v2 = v8->f0x19_8 != 0 ? v8 : NULL;
        a3 = v2 != NULL ? v2 : a3;
        *(ptr_u *)a1 = a3;
        return;
    }
    v2 = NULL;
    a3 = v2 != NULL ? v2 : a3;
    *(ptr_u *)a1 = a3;
    return;
}

void sub_14178a260(void *a1, uint32_t a2)
{
    struct s_14178a260_33 *v1, *v8;
    struct s_14178a260_32 *v2;
    uint32_t v3, v7, v14, v15, v16;
    void *v4, *v5, *v10, *v11;
    uint64_t v6, v12, v13;
    int32_t v9;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
            v8 = ((struct s_140049890_34 *)(((char *)(v5)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
            v6 = v6 + 4;
            if ((uint64_t)v3 << 2 == v6) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    } else {
        v9 = v2->f0x14_32 - 1;
        if (v9 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v10 = (void *)v2->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_140049890_34 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    }
    if (v8 != NULL) {
        v1 = v8->f0x19_8 != 0 ? v8 : NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_14178a330(void *a1, uint32_t a2)
{
    struct s_14178a330_33 *v1, *v8;
    struct s_14178a330_32 *v2;
    uint32_t v3, v7, v14, v15, v16;
    void *v4, *v5, *v10, *v11;
    uint64_t v6, v12, v13;
    int32_t v9;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149254a30));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
            v8 = ((struct s_140049890_34 *)(((char *)(v5)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
            v6 = v6 + 4;
            if ((uint64_t)v3 << 2 == v6) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    } else {
        v9 = v2->f0x14_32 - 1;
        if (v9 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v10 = (void *)v2->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_140049890_34 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    }
    if (v8 != NULL) {
        v1 = v8->f0x19_8 != 0 ? v8 : NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}

void sub_14178a400(void *a1, uint32_t a2)
{
    struct s_14178a400_33 *v1, *v8;
    struct s_14178a400_32 *v2;
    uint32_t v3, v7, v14, v15, v16;
    void *v4, *v5, *v10, *v11;
    uint64_t v6, v12, v13;
    int32_t v9;

    if (a2 == 0) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485682a8));
    if (v2 == NULL) {
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (v3 == 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
            v8 = ((struct s_140049890_34 *)(((char *)(v5)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
            v6 = v6 + 4;
            if ((uint64_t)v3 << 2 == v6) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    } else {
        v9 = v2->f0x14_32 - 1;
        if (v9 < 0) {
            v1 = NULL;
            *(ptr_u *)a1 = v1;
            return;
        }
        v10 = (void *)v2->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_140049890_34 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                v1 = NULL;
                *(ptr_u *)a1 = v1;
                return;
            }
        }
    }
    if (v8 != NULL) {
        v1 = v8->f0x19_8 != 0 ? v8 : NULL;
        *(ptr_u *)a1 = v1;
        return;
    }
    v1 = NULL;
    *(ptr_u *)a1 = v1;
    return;
}
