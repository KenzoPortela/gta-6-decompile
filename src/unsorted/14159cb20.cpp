#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14159cb20.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005970.h"
#include "unsorted/1401167c0.h"
#include "unsorted/140347c80.h"
#include "unsorted/1403ca270.h"
#include "unsorted/1406d7860.h"
#include "unsorted/1407f2800.h"
#include "unsorted/140901a10.h"

void class_1465ec1c0::vf10()
{
    sub_14159cf40(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8))); return;
}

void class_1465ec140::vf10()
{
    sub_14159cd70(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8))); return;
}

void class_1465ec0c0::vf10()
{
    sub_14159cb50(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8))); return;
}

void sub_14159cb50(struct s_14159cb50_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v10, v12, v13, v14, v15, v16, v17, v18;
    void *v2;
    uint64_t v6, v7;
    struct s_14159cb50_32 *v8;
    struct s_14159cb50_33 *v11;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (v4 & 0xf) * 24;
    v7 = (uint64_t)(v4 >> 4) * 400 + v6;
    if (v7 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v8 = ((struct s_14159cb50_32 *)(((char *)(v2)) + (v7 + 16)));
    v9 = v3;
    v10 = v1;
    do {
        v11 = (struct s_14159cb50_33 *)v8->f0x10_64;
        if ((uint8_t)sub_140005970((v6 & 0xffffffffffffff00) | v11->f0x24a_8) == 0) {
            if (v4 == v9) {
                v9 = v4;
            } else {
                for (;;) {
                    v12 = v4 + 1;
                    if (v12 >= v9) {
                        if (v12 != v9) {
                            v4 = v12;
                            continue;
                        }
                        v4 = v9;
                        break;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) {
                        v4 = v12;
                        break;
                    }
                    v4 = v12;
                }
            }
        } else {
            if (v11->f0x4c_32 != 0) {
                v13 = 0;
                do {
                    sub_14159cd20(v11, v13, 0.0);
                    v11 = (struct s_14159cb50_33 *)v8->f0x10_64;
                    v14 = v13 + 1;
                    v13 = v14;
                } while (v13 < v11->f0x4c_32);
            }
            if (v4 != v9) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                    v15 = v4 + 1;
                    if (v9 == v15) {
                        v4 = v9;
                        break;
                    }
                    v4 = v15;
                }
            }
            sub_1401167c0(a1, v4);
            v16 = a1->f0x0_32;
            v2 = (void *)a1->f0x8_64;
            v17 = v16 << 4;
            if (v4 == v17) {
                v10 = v16;
                v9 = v4;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                        v10 = v16;
                        v9 = v17;
                        break;
                    }
                    v18 = v4 + 1;
                    if (v17 == v18) {
                        v9 = v17;
                        v10 = v16;
                        v4 = v9;
                        break;
                    }
                    v4 = v18;
                }
            }
        }
        v6 = (v4 & 0xf) * 24 + (uint64_t)(v4 >> 4) * 400;
        v8 = ((struct s_14159cb50_32 *)(((char *)(v2)) + v6 + 16));
    } while (v6 != (uint64_t)(v10 & 0xfffffff) * 400);
    return;
}

void sub_14159cd20(void *a1, uint32_t a2, uint128_t a3)
{
    ((struct class_1465e8690 *)((struct class_1465e8690 *)((uint64_t)a1 + 592)))->vf2(a2, a3); return;
}

void class_1465e8690::vf2(uint32_t a2, uint128_t a3)
{
    struct s_14159cd30_32 *v1;

    v1 = ((struct s_140003340_34 *)(*(ptr_u *)(this->f0x10_64 + (uint64_t)a2 * 48)));
    if (v1 != NULL) {
        v1->f0x10_32 = ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3))), 0, 32);
    }
    return;
}

void sub_14159cd70(struct s_14159cd70_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v10, v12, v13, v14, v15, v16, v17, v18;
    void *v2;
    uint64_t v6, v7;
    struct s_14159cd70_32 *v8;
    struct s_14159cd70_33 *v11;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (v4 & 0xf) * 24;
    v7 = (uint64_t)(v4 >> 4) * 400 + v6;
    if (v7 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v8 = ((struct s_14159cd70_32 *)(((char *)(v2)) + (v7 + 16)));
    v9 = v3;
    v10 = v1;
    do {
        v11 = (struct s_14159cd70_33 *)v8->f0x10_64;
        if ((uint8_t)sub_140005970((v6 & 0xffffffffffffff00) | v11->f0x24a_8) == 0) {
            if (v4 == v9) {
                v9 = v4;
            } else {
                for (;;) {
                    v12 = v4 + 1;
                    if (v12 >= v9) {
                        if (v12 != v9) {
                            v4 = v12;
                            continue;
                        }
                        v4 = v9;
                        break;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) {
                        v4 = v12;
                        break;
                    }
                    v4 = v12;
                }
            }
        } else {
            if (v11->f0x4c_32 != 0) {
                v13 = 0;
                do {
                    sub_14159cd20(v11, v13, 0.0);
                    v11 = (struct s_14159cd70_33 *)v8->f0x10_64;
                    v14 = v13 + 1;
                    v13 = v14;
                } while (v13 < v11->f0x4c_32);
            }
            if (v4 != v9) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                    v15 = v4 + 1;
                    if (v9 == v15) {
                        v4 = v9;
                        break;
                    }
                    v4 = v15;
                }
            }
            sub_1406d7860(a1, v4);
            v16 = a1->f0x0_32;
            v2 = (void *)a1->f0x8_64;
            v17 = v16 << 4;
            if (v4 == v17) {
                v10 = v16;
                v9 = v4;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                        v10 = v16;
                        v9 = v17;
                        break;
                    }
                    v18 = v4 + 1;
                    if (v17 == v18) {
                        v9 = v17;
                        v10 = v16;
                        v4 = v9;
                        break;
                    }
                    v4 = v18;
                }
            }
        }
        v6 = (v4 & 0xf) * 24 + (uint64_t)(v4 >> 4) * 400;
        v8 = ((struct s_14159cd70_32 *)(((char *)(v2)) + v6 + 16));
    } while (v6 != (uint64_t)(v10 & 0xfffffff) * 400);
    return;
}

void sub_14159cf40(struct s_14159cf40_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v10, v12, v13, v14, v15, v16, v17, v18;
    void *v2;
    uint64_t v6, v7;
    struct s_14159cf40_32 *v8;
    struct s_14159cf40_33 *v11;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (v4 & 0xf) * 24;
    v7 = (uint64_t)(v4 >> 4) * 400 + v6;
    if (v7 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v8 = ((struct s_14159cf40_32 *)(((char *)(v2)) + (v7 + 16)));
    v9 = v3;
    v10 = v1;
    for (;;) {
        v11 = (struct s_14159cf40_33 *)v8->f0x10_64;
        if ((uint8_t)sub_140005970((v6 & 0xffffffffffffff00) | v11->f0x24a_8) == 0) {
            if (v4 == v9) {
                v9 = v4;
            } else {
                for (;;) {
                    v12 = v4 + 1;
                    if (v12 >= v9) {
                        if (v12 == v9) break;
                        v4 = v12;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) {
                            v4 = v12;
                            goto L_b17;
                        }
                        v4 = v12;
                    }
                }
                v4 = v9;
            }
        } else {
            if (v11->f0x4c_32 != 0) {
                v13 = 0;
                do {
                    sub_14159cd20(v11, v13, 0.0);
                    v11 = (struct s_14159cf40_33 *)v8->f0x10_64;
                    v14 = v13 + 1;
                    v13 = v14;
                } while (v13 < v11->f0x4c_32);
            }
            if (v4 != v9) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
                    v15 = v4 + 1;
                    if (v9 == v15) {
                        v4 = v9;
                        break;
                    }
                    v4 = v15;
                }
            }
            sub_140901a10(a1, v4);
            v16 = a1->f0x0_32;
            v2 = (void *)a1->f0x8_64;
            v17 = v16 << 4;
            if (v4 == v17) {
                v10 = v16;
                v9 = v4;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                        v10 = v16;
                        v9 = v17;
                        break;
                    }
                    v18 = v4 + 1;
                    if (v17 == v18) {
                        v9 = v17;
                        v10 = v16;
                        v4 = v9;
                        break;
                    }
                    v4 = v18;
                }
            }
        }
    L_b17:
        v6 = (v4 & 0xf) * 24 + (uint64_t)(v4 >> 4) * 400;
        if (v6 == (uint64_t)(v10 & 0xfffffff) * 400) break;
        v8 = ((struct s_14159cf40_32 *)(((char *)(v2)) + v6 + 16));
    }
    return;
}
