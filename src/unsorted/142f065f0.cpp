#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f065f0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/142f06560.h"

void *class_1463acdc0::vf3(void *a2, struct s_142f065f0_2 *a3)
{
    struct s_142f065f0_32 *v1;
    void *v2, *v5, *v17;
    struct s_142f065f0_33 *v3;
    struct s_142f065f0_34 *v4;
    uint32_t v6, v7, v8, v12, v13, v15, v21, v22, v24;
    uint64_t v9, v10, v11, v16, v19, v20;
    uint8_t v14, v23;
    int32_t v18;

    v1 = (struct s_142f065f0_32 *)a3->f0x128_64;
    if (v1 == NULL) {
        v2 = ((char *)((void *)this)) + 16;
        *(uint32_u *)a2 = *(uint32_u *)v2;
        return a2;
    }
    v3 = (struct s_142f065f0_33 *)v1->f0x0_64;
    if (v3 == NULL) {
        v2 = ((char *)((void *)this)) + 16;
        *(uint32_u *)a2 = *(uint32_u *)v2;
        return a2;
    }
    v4 = (struct s_142f065f0_34 *)v3->f0x20_64;
    if (v4 == NULL) {
        v2 = ((char *)((void *)this)) + 16;
        *(uint32_u *)a2 = *(uint32_u *)v2;
        return a2;
    }
    v5 = (void *)this->f0x20_64;
    v6 = this->f0x18_32 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)v6 * 9;
    v10 = (uint64_t)(v7 >> 4) * 144;
    v11 = v10 + ((uint64_t)(v7 & 0xf) << 3);
    if (v11 == v9) {
        v2 = ((char *)((void *)this)) + 16;
        *(uint32_u *)a2 = *(uint32_u *)v2;
        return a2;
    }
    v12 = v4->f0x10_32;
    v13 = v12 - 1;
    if (v12 == 0) {
        v2 = ((char *)((void *)this)) + 16;
        *(uint32_u *)a2 = *(uint32_u *)v2;
        return a2;
    }
    v14 = v1->f0x14_8;
    v15 = a3->f0x138_32;
    v16 = v11 + 16;
    do {
        v17 = ((char *)(v5)) + v16;
        v18 = *(uint32_u *)v17;
        if (v18 != 0) {
            v19 = v18 & v13;
            v20 = v4->f0x18_64;
            v21 = *(uint32_u *)(v20 + (v19 << 3));
            v10 = (v10 & 0xffffffffffffff00) | (uint8_t)(v21 != 0);
            if (v21 != 0 && v21 != (uint32_t)v18) {
                do {
                    v19 = v13 & (uint32_t)((v20 + 8 + (v19 << 3) - v20) >> 3);
                    v22 = *(uint32_u *)(v20 + (v19 << 3));
                    v10 = (v10 & 0xffffffffffffff00) | (uint8_t)(v22 != 0);
                } while (v22 != 0 && v22 != (uint32_t)v18);
            }
            if ((uint8_t)v10 != 0) {
                if (*(uint32_u *)(v20 + (v19 << 3) + 4) == v15) {
                    if (v18 < 189763270) {
                        if (v18 > -1532769514) {
                            if (v18 == -1532769513) {
                                v23 = 3;
                            } else if (v18 == -21034583) {
                                v23 = 1;
                            } else {
                                v23 = 0;
                            }
                        } else if (v18 == -1910860710) {
                            v23 = 8;
                        } else if (v18 != -1596409386) {
                            v23 = 0;
                        } else {
                            v23 = 7;
                        }
                    } else if (v18 < 709374077) {
                        if (v18 == 189763270) {
                            v23 = 9;
                        } else if (v18 != 564403203) {
                            v23 = 0;
                        } else {
                            v23 = 6;
                        }
                    } else if (v18 == 709374077) {
                        v23 = 4;
                    } else if (v18 == 909007663) {
                        v23 = 5;
                    } else if (v18 != 2006205678) {
                        v23 = 0;
                    } else {
                        v23 = 2;
                    }
                    if (v14 == v23) {
                        v2 = ((char *)(v17)) + 4;
                        *(uint32_u *)a2 = *(uint32_u *)v2;
                        return a2;
                    }
                }
            }
        }
        if (v7 == v6) {
            v24 = v6;
            goto continue_b50;
        }
        v24 = v7 + 1;
        for (;;) {
            if (v24 >= v6) {
                if (v24 == v6) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v24 >> 4) * 144 + (v24 & 0xf)))) goto continue_b50;
            v24 = v24 + 1;
        }
        v24 = v6;
    continue_b50:
        v16 = (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) + 16;
        v7 = v24;
    } while (v16 != v9 + 16);
    v2 = ((char *)((void *)this)) + 16;
    *(uint32_u *)a2 = *(uint32_u *)v2;
    return a2;
}
