#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141841660.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000cce0.h"
#include "unsorted/1405d8060.h"
#include "unsorted/140f57fb0.h"
#include "unsorted/141435ae0.h"
#include "unsorted/144d9a260.h"

int32_t sub_141841660(struct s_141841660_0 *a1)
{
    void *v1, *v5, *v20;
    uint64_t v2, v8, v9, v10, v22, v28, v33, v35, v36;
    uint8_t v3, v15, v17, v27, v29, v30, v32, v39, v41;
    struct s_141841660_32 *v4;
    uint16_t v6, v7, v24, v26, v34;
    uint32_t v11, v12, v13, v14, v16, v18, v19, v21, v31, v37, v38;
    struct s_141841660_34 *v23;
    struct s_141841660_35 *v25;
    struct s_141841660_37 *v40;
    uint8_t local_388[32];
    uint8_t local_368[16];

    v1 = *(ptr_u *)&g_14a9e88c0;
    *(uint32_u *)local_368 = 200;
    v2 = a1->f0x22_16;
    v3 = a1->f0x64_8;
    v4 = *(ptr_u *)(v1 + 0xb4f0);
    v5 = *(ptr_u *)(v4->f0x0_64 + 8);
    v6 = *(uint16_u *)(v5 + (uint64_t)a1->f0x26_16 * 60 + 52);
    v7 = *(uint16_u *)(v5 + v2 * 60 + 52);
    v8 = v2 * 12;
    v9 = v8 + (uint64_t)g_148d7abe0;
    v10 = v8 + (uint64_t)g_148e392c0;
    v11 = *(uint32_u *)v9;
    v12 = *(uint32_u *)v10;
    if (v3 == 255) {
        v13 = v11;
        v14 = v12;
    } else {
        v15 = *(uint8_t *)(g_148d7abe8 + v8);
        if (v15 != v3) {
            if (v15 == 255) {
                v13 = 0xffffffff;
            } else {
                v16 = a1->f0x68_32;
                v13 = -(int32_t)(v16 == 0) | (v11 + v16);
            }
        } else {
            v13 = v11;
        }
        v17 = *(uint8_t *)(g_148e392c8 + v8);
        if (v17 == v3) {
            v14 = v12;
        } else if (v17 != 255) {
            v18 = a1->f0x68_32;
            v19 = -(int32_t)(v18 == 0);
            v14 = (v12 + v18) | v19;
        } else {
            v14 = 0xffffffff;
        }
    }
    *(uint32_u *)&local_368[4] = 1;
    *(uint32_u *)&local_368[8] = v7;
    v20 = (void *)(v13 > v14 ? v10 : v9);
    if (v6 == v7) {
        v21 = 1;
    } else {
        *(uint32_u *)&local_368[4] = 2;
        *(uint32_u *)&local_368[12] = v6;
        v21 = 2;
    }
    if (v7 > 4799) {
        v22 = 0;
    } else {
        v23 = *(ptr_u *)(v1 + ((uint64_t)v7 << 3) + 3120);
        if (v23 == NULL) {
            v22 = 0;
        } else {
            v24 = v23->f0x48_16 | v23->f0x8_16;
            if (v24 == 0 || v6 > 4799) {
                v22 = 0;
            } else {
                v25 = *(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 3120);
                if (v25 == NULL) {
                    v22 = 0;
                } else {
                    v26 = v25->f0x48_16 | v25->f0x8_16;
                    v22 = ((uint64_t)v25 & 0xffffffffffffff00) | (uint8_t)(v26 != 0);
                }
            }
        }
    }
    v27 = *(uint8_t *)(v20 + 8);
    if (v27 == 255) {
        sub_141841900((void *)a1 + 48, local_368);
        return (v22 & 0xffffffffffffff00) | ((uint8_t)v22 & 1);
    }
    v28 = *(uint64_u *)(v4->f0x8_64 + 8) + 2;
    v29 = v27;
    v30 = *(uint8_t *)(v20 + 10);
    v31 = v7;
    do {
        v32 = *(uint8_t *)(v20 + 9);
        v2 = *(uint16_u *)(v28 + (uint64_t)(v29 + *(uint32_u *)(v5 + v2 * 60 + 56)) * 20);
        v33 = ((v30 & 1) != 0 ? (uint64_t)&g_148e39268 : (uint64_t)&g_148d7ab88) + v2 * 12;
        if (v32 != 255) {
            v29 = v32;
            v30 = (*(uint8_t *)(v20 + 10) & 2) >> 1;
        } else {
            v29 = *(uint8_t *)(v33 + 96);
            v30 = *(uint8_t *)(v33 + 98);
        }
        v34 = *(uint16_u *)(v5 + v2 * 60 + 52);
        if (v31 != v34) {
            v35 = (uint64_t)v21 << 2;
            if (v21 != 0) {
                v36 = 0;
                for (;;) {
                    if (*(uint32_u *)(local_388 + v36 + 40) == v34) {
                        v37 = v34;
                        goto continue_b20;
                    }
                    v36 = v36 + 4;
                    if (v35 == v36) {
                        if (v21 != 200) break;
                        v21 = 200;
                        goto L_b29;
                    }
                }
            }
            v38 = v21 + 1;
            *(uint32_u *)&local_368[4] = v38;
            *(uint32_u *)(local_388 + v35 + 40) = v34;
            v21 = v38;
        L_b29:
            if (v34 > 4799) {
                v39 = 0;
            } else {
                v40 = *(ptr_u *)(v1 + ((uint64_t)v34 << 3) + 3120);
                if (v40 != NULL) {
                    v41 = (v40->f0x48_16 | v40->f0x8_16) != 0;
                    v37 = v34;
                    v22 = (v22 & 0xffffffffffffff00) | ((uint8_t)v22 & v41);
                    goto continue_b20;
                }
                v39 = 0;
            }
            v37 = v34;
            v22 = (v22 & 0xffffffffffffff00) | ((uint8_t)v22 & v39);
        } else {
            v37 = v31;
        }
    continue_b20:
        v20 = (void *)(v33 + 88);
        v31 = v37;
    } while (v29 != 255);
    sub_141841900((void *)a1 + 48, local_368);
    return (v22 & 0xffffffffffffff00) | ((uint8_t)v22 & 1);
}

void sub_141841900(struct s_141841900_0 *a1, struct s_141841900_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    a1->f0xc_32 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 2;
    if (a1->f0x8_32 < v1) {
        v3 = a1->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x10_64 = 0;
        a1->f0x8_32 = 0;
        v4 = sub_144d9c140(4, v2);
        a1->f0x10_64 = v4;
        if (v4 == 0) {
            __trap("bp");
        }
        a1->f0x8_32 = v1;
    }
    memcpy(a1->f0x10_64, (void *)a2 + 8, v2);
    a1->f0xc_32 = v1;
    return;
}
