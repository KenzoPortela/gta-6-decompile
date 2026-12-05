#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e46030.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140065fb0.h"
#include "unsorted/14006a9c0.h"
#include "unsorted/1401808c0.h"
#include "unsorted/1403b4de0.h"

int32_t sub_143e46030(uint8_t a1, uint32_t a2, struct s_143e46030_2 *a3)
{
    uint64_t rdi;
    uint32_t v1, v4, v6, v11;
    uint64_t v2, v3, v8, v9, v10;
    void *v5, *v7, *v12;

    if (sub_140065fb0(a1, a2) == 0) {
        v1 = 0;
    } else {
        v2 = sub_143e46150(a1, a2, 0x1c65c1aa, a3);
        v1 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v1;
        }
        a3->f0x4_32 = 0;
        v3 = sub_143e46320(a1, a2, a3);
        if ((uint8_t)v3 == 0) {
            v4 = 0;
            a3->f0x4_32 = v4;
            return v3;
        }
        sub_143e46410(a1, a2, a3);
        v5 = (void *)a3->f0x8_64;
        v6 = a3->f0x4_32;
        if (v6 == 0) {
            v7 = v5;
        } else {
            v8 = (uint64_t)v6 << 2;
            v9 = 0;
            for (;;) {
                v7 = v5 + v9;
                if (*(uint32_u *)v7 == 0xb2f35c25) break;
                v9 = v9 + 4;
                if (v8 == v9) {
                    return v1;
                }
            }
            if (v8 - 4 != v9) {
                v10 = v9 + 4;
                do {
                    v11 = *(uint32_u *)(v5 + v10);
                    if (v11 != 0xb2f35c25) {
                        *(uint32_u *)v7 = v11;
                        v7 = v7 + 4;
                    }
                    v10 = v10 + 4;
                } while (v8 != v10);
            }
        }
        v12 = v5 + ((uint64_t)v6 << 2);
        if (v7 == v12) {
            return v1;
        }
        memmove(v7, v12, ((uint64_t)a3->f0x4_32 << 2) + a3->f0x8_64 - (uint64_t)v12);
        v4 = a3->f0x4_32 - (uint32_t)(((uint64_t)v12 - (uint64_t)v7) >> 2);
        v3 = (uint32_t)v3;
        a3->f0x4_32 = v4;
        v1 = v3;
    }
    return v1;
}

int32_t sub_143e46150(uint8_t a1, uint32_t a2, uint32_t a3, struct s_143e46150_3 *a4)
{
    uint32_t v1, v10, v12, v14, v15, v17, v18, v21, v23, v25, v28;
    uint64_t v2, v6, v8, v16, v24;
    struct s_143e46150_32 *v3;
    uint16_t v4;
    struct s_143e46150_33 *v5, *v7;
    void *v9, *v13, *v19, *v20, *v22, *v26, *v27;
    bool v11;

    v1 = (uint32_t)sub_14006a9c0(a3);
    if (v1 == 2) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_143e46150_32 *)sub_140065fb0(a1, a2);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    do {
        v4 = v3->f0x38_16;
        if (v4 != 0) {
            v5 = (struct s_143e46150_33 *)v3->f0x30_64;
            v6 = v4;
            v7 = v5;
            do {
                v8 = v6 >> 1;
                v9 = (void *)v7 + ((v8 + (v6 & 0xfffffffffffffffe)) << 3);
                v10 = *(uint32_u *)v9;
                v6 = v10 >= a3 ? v8 : ~v8 + v6;
                v7 = (struct s_143e46150_33 *)(v10 < a3 ? (uint64_t)v9 + 24 : (uint64_t)v7);
            } while ((int64_t)v6 > 0);
            if ((uint64_t)v7 != (uint64_t)v5 + (uint64_t)v4 * 24 && v7->f0x0_32 == a3) {
                v2 = (v2 & 0xffffffffffffff00) | 1;
                v11 = v1 == 0;
                if (v11 || v1 == 3) {
                    v12 = v7->f0xc_32;
                    if (v12 != 0) {
                        v13 = (void *)v7->f0x10_64;
                        if (v11) {
                            v14 = a4->f0x0_32;
                            if (a4->f0x4_32 < v14) {
                                v15 = v14;
                                v16 = 0;
                                do {
                                    v17 = a4->f0x4_32;
                                    if (v17 < v15) {
                                        v18 = *(uint32_u *)(v13 + v16);
                                        v19 = (void *)a4->f0x8_64;
                                        a4->f0x4_32 = v17 + 1;
                                        *(uint32_u *)(v19 + ((uint64_t)v17 << 2)) = v18;
                                        v15 = a4->f0x0_32;
                                    }
                                    v16 = v16 + 4;
                                } while ((uint64_t)v12 << 2 != v16);
                            }
                        } else if (v1 == 3) {
                            v20 = v13;
                            do {
                                v21 = *(uint32_u *)v20;
                                v22 = (void *)a4->f0x8_64;
                                v23 = a4->f0x4_32;
                                if (v23 != 0) {
                                    v24 = 0;
                                    do {
                                        if (*(uint32_u *)(v22 + v24) == v21) goto continue_143e46265;
                                        v24 = v24 + 4;
                                    } while ((uint64_t)v23 << 2 != v24);
                                }
                                if (v23 < a4->f0x0_32) {
                                    a4->f0x4_32 = v23 + 1;
                                    *(uint32_u *)(v22 + ((uint64_t)v23 << 2)) = v21;
                                }
                            continue_143e46265:
                                v20 = v20 + 4;
                            } while ((uint64_t)v20 != (uint64_t)v13 + ((uint64_t)v12 << 2));
                        }
                    }
                } else if (v1 == 1) {
                    a4->f0x4_32 = 0;
                    v25 = v7->f0xc_32;
                    if (v25 == 0) {
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                    v26 = (void *)v7->f0x10_64;
                    if (a4->f0x0_32 >= v25) {
                        v27 = (void *)a4->f0x8_64;
                    } else {
                        a4->f0x8_64 = 0;
                        a4->f0x0_32 = v25;
                        v27 = NULL;
                    }
                    memcpy(v27, v26, (uint64_t)v25 << 2);
                    a4->f0x4_32 = v25;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
        }
        v28 = v3->f0x4_32;
        if (v28 == 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v3 = (struct s_143e46150_32 *)sub_140065fb0(a1, v28);
    } while (v3 != NULL);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_143e46320(uint8_t a1, uint32_t a2, struct s_143e46320_2 *a3)
{
    struct s_143e46320_32 *v1;
    uint64_t v2, v5, v7, v14;
    uint16_t v3;
    struct s_143e46320_33 *v4, *v6;
    void *v8, *v12, *v17;
    uint32_t v9, v10, v11, v13, v15, v16, v18;

    v1 = (struct s_143e46320_32 *)sub_140065fb0(a1, a2);
    v2 = 0;
    while (v1 != NULL) {
        v3 = v1->f0x38_16;
        if (v3 != 0) {
            v4 = (struct s_143e46320_33 *)v1->f0x30_64;
            v5 = v3;
            v6 = v4;
            do {
                v7 = v5 >> 1;
                v8 = (void *)v6 + ((v7 + (v5 & 0xfffffffffffffffe)) << 3);
                v9 = *(uint32_u *)v8;
                v5 = v9 > 0xa752f341 ? v7 : ~v7 + v5;
                v6 = (struct s_143e46320_33 *)(v9 < 0xa752f342 ? (uint64_t)v8 + 24 : (uint64_t)v6);
            } while ((int64_t)v5 > 0);
            if ((uint64_t)v6 != (uint64_t)v4 + (uint64_t)v3 * 24 && v6->f0x0_32 == 0xa752f342) {
                v10 = v6->f0xc_32;
                v2 = (v2 & 0xffffffffffffff00) | 1;
                if (v10 != 0) {
                    v11 = a3->f0x0_32;
                    if (a3->f0x4_32 < v11) {
                        v12 = (void *)v6->f0x10_64;
                        v13 = v11;
                        v14 = 0;
                        do {
                            v15 = a3->f0x4_32;
                            if (v15 < v13) {
                                v16 = *(uint32_u *)(v12 + v14);
                                v17 = (void *)a3->f0x8_64;
                                a3->f0x4_32 = v15 + 1;
                                *(uint32_u *)(v17 + ((uint64_t)v15 << 2)) = v16;
                                v13 = a3->f0x0_32;
                            }
                            v14 = v14 + 4;
                        } while ((uint64_t)v10 << 2 != v14);
                    }
                }
            }
        }
        v18 = v1->f0x4_32;
        if (v18 == 0) break;
        v1 = (struct s_143e46320_32 *)sub_140065fb0(a1, v18);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_143e46410(uint64_t a1, uint64_t a2, struct s_143e46410_2 *a3)
{
    uint64_t v1, v9;
    struct s_143e46410_32 *v2;
    uint32_t v3, v7, v8, v10;
    void *v4, *v5, *v6;

    v1 = a1;
    for (;;) {
        v2 = (struct s_143e46410_32 *)sub_140065fb0(v1, a2);
        if (v2 == NULL) break;
        v3 = v2->f0xc_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x10_64;
            v5 = v4;
            do {
                v6 = (void *)a3->f0x8_64;
                v7 = a3->f0x4_32;
                if (v7 != 0) {
                    v8 = *(uint32_u *)v5;
                    v9 = 0;
                    do {
                        if (*(uint32_u *)(v6 + v9) == v8) goto continue_143e46474;
                        v9 = v9 + 4;
                    } while ((uint64_t)v7 << 2 != v9);
                }
                a3->f0x4_32 = v7 + 1;
                *(uint32_u *)(v6 + ((uint64_t)v7 << 2)) = *(uint32_u *)v5;
            continue_143e46474:
                v5 = v5 + 184;
            } while ((uint64_t)v5 != (uint64_t)v3 * 184 + (uint64_t)v4);
        }
        v10 = v2->f0x4_32;
        if (v10 == 0) break;
        v1 = (uint32_t)a1;
        a2 = v10;
    }
    return;
}
