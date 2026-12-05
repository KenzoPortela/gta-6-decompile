#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423d07c0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14003b530.h"
#include "unsorted/14011a7b0.h"
#include "unsorted/14018a7e0.h"
#include "unsorted/140440e30.h"
#include "unsorted/140961290.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14534bd30.h"
#include "unsorted/14534bd60.h"

void sub_1423d07c0(void *a1, struct s_1423d07c0_1 *a2)
{
    uint64_t v1, v5, v8, v11, v12, v18, v20, v30, v33, v34, v40;
    struct s_1423d07c0_37 *v2;
    uint16_t v3, v6, v25, v28;
    void *v4, *v9, *v13, *v21, *v24, *v26, *v31, *v35, *v41, *v44;
    struct s_1423d07c0_38 *v7;
    uint32_t v10, v14, v15, v19, v22, v23, v32, v36, v37, v39, v42, v43;
    struct s_1423d07c0_32 *v16;
    struct s_1423d07c0_33 *v17;
    int32_t v27, v29;
    struct s_1423d07c0_35 *v38;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    if (sub_14534bd30(*(uint32_u *)a1) == (uint64_t)&g_14ab42e88) {
        sub_14534bd60(a1, &local_44);
        v1 = *(uint64_u *)sub_14003b530(&g_14ab42e88, local_44);
    } else {
        if (sub_14534bd30(*(uint32_u *)a1) != (uint64_t)&g_14a92e7d0) {
            if (sub_14534bd30(*(uint32_u *)a1) == (uint64_t)&g_14a92e700) {
                sub_14534bd60(a1, &local_4c);
                v2 = *(ptr_u *)sub_14003b530(&g_14a92e700, local_4c);
                if (v2 == NULL) {
                    return;
                }
                v3 = v2->f0x28_16;
                if (v3 == 0) {
                    return;
                }
                v4 = (void *)a2 + 16;
                v5 = 0;
                v6 = v3;
                do {
                    v7 = *(ptr_u *)(v2->f0x30_64 + (v5 << 3));
                    if (v7 == NULL) goto continue_b37;
                    v8 = *(uint64_u *)(v7->f0x10_64 + 8);
                    if (v8 == 0) goto continue_b37;
                    v9 = (void *)a2->f0x8_64;
                    v10 = a2->f0x4_32;
                    if (v10 != 0) {
                        v11 = 0;
                        do {
                            if (*(uint64_u *)(v9 + v11) == v8) goto continue_b37;
                            v11 = v11 + 8;
                        } while ((uint64_t)v10 << 3 != v11);
                    }
                    if (v10 != a2->f0x0_32) {
                        v12 = v10;
                        v13 = v9;
                    } else {
                        v14 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                        if (v14 < 2) {
                            v15 = v10;
                            v13 = v4;
                        } else {
                            v13 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
                            v15 = a2->f0x4_32;
                            v9 = (void *)a2->f0x8_64;
                        }
                        if (v15 != 0) {
                            memcpy(v13, v9, (uint64_t)v15 << 3);
                            v9 = (void *)a2->f0x8_64;
                        }
                        if (((v9 == NULL) | (v4 == v9)) == 0) {
                            sub_144d9c130(v9);
                        }
                        a2->f0x8_64 = (uint64_t)v13;
                        a2->f0x0_32 = v14;
                        v12 = a2->f0x4_32;
                    }
                    a2->f0x4_32 = (uint32_t)v12 + 1;
                    *(uint64_u *)(v13 + (v12 << 3)) = v8;
                    v6 = v2->f0x28_16;
                continue_b37:
                    v5 = v5 + 1;
                } while (v5 < v6);
                return;
            }
            if (sub_14534bd30(*(uint32_u *)a1) != (uint64_t)&g_14a92e8a0) {
                return;
            }
            sub_14534bd60(a1, &local_50);
            v16 = *(ptr_u *)sub_14003b530(&g_14a92e8a0, local_50);
            if (v16 == NULL) {
                return;
            }
            v17 = (struct s_1423d07c0_33 *)v16->f0x18_64;
            if (v17 != NULL) {
                v18 = *(uint64_u *)(v17->f0x10_64 + 8);
                if (v18 != 0) {
                    v19 = a2->f0x4_32;
                    if (v19 != a2->f0x0_32) {
                        v20 = v19;
                        v21 = (void *)a2->f0x8_64;
                    } else {
                        v22 = (v19 > 1 ? v19 >> 1 : 1) + v19;
                        if (v22 < 2) {
                            v23 = v19;
                            v21 = (void *)a2 + 16;
                        } else {
                            v21 = (void *)sub_144d9c140(8, (uint64_t)v22 << 3);
                            v23 = a2->f0x4_32;
                        }
                        if (v23 != 0) {
                            memcpy(v21, a2->f0x8_64, (uint64_t)v23 << 3);
                        }
                        v24 = (void *)a2->f0x8_64;
                        if (((v24 == NULL) | ((uint64_t)a2 + 16 == (uint64_t)v24)) == 0) {
                            sub_144d9c130(v24);
                        }
                        a2->f0x8_64 = (uint64_t)v21;
                        a2->f0x0_32 = v22;
                        v20 = a2->f0x4_32;
                    }
                    a2->f0x4_32 = v20 + 1;
                    *(uint64_u *)(v21 + ((uint64_t)(uint32_t)v20 << 3)) = v18;
                }
            }
            v25 = v16->f0x30_16;
            if (v25 < 2) {
                return;
            }
            v26 = (void *)a2 + 16;
            v27 = 0;
            v28 = v25;
            do {
                v29 = v27 + 1;
                v30 = *(uint64_u *)(*(uint64_u *)(v16->f0x18_64 + (uint64_t)(uint16_t)v29 * 272 + 16) + 8);
                if (v30 != 0) {
                    v31 = (void *)a2->f0x8_64;
                    v32 = a2->f0x4_32;
                    if (v32 != 0) {
                        v33 = 0;
                        do {
                            if (*(uint64_u *)(v31 + v33) == v30) goto L_b72;
                            v33 = v33 + 8;
                        } while ((uint64_t)v32 << 3 != v33);
                    }
                    if (v32 != a2->f0x0_32) {
                        v34 = v32;
                        v35 = v31;
                    } else {
                        v36 = (v32 < 2 ? 1 : v32 >> 1) + v32;
                        if (v36 < 2) {
                            v37 = v32;
                            v35 = v26;
                        } else {
                            v35 = (void *)sub_144d9c140(8, (uint64_t)v36 << 3);
                            v37 = a2->f0x4_32;
                            v31 = (void *)a2->f0x8_64;
                        }
                        if (v37 != 0) {
                            memcpy(v35, v31, (uint64_t)v37 << 3);
                            v31 = (void *)a2->f0x8_64;
                        }
                        if (((v31 == NULL) | (v26 == v31)) == 0) {
                            sub_144d9c130(v31);
                        }
                        a2->f0x8_64 = (uint64_t)v35;
                        a2->f0x0_32 = v36;
                        v34 = a2->f0x4_32;
                    }
                    a2->f0x4_32 = (uint32_t)v34 + 1;
                    *(uint64_u *)(v35 + (v34 << 3)) = v30;
                    v28 = v16->f0x30_16;
                }
            L_b72:
                if (v28 == 0) {
                    return;
                }
                v27 = v29;
            } while ((int32_t)((uint32_t)v28 - 1) > v27);
            return;
        }
        sub_14534bd60(a1, &local_48);
        v38 = *(ptr_u *)sub_14003b530(&g_14a92e7d0, local_48);
        if (v38 == NULL) {
            return;
        }
        v1 = *(uint64_u *)(v38->f0x10_64 + 8);
    }
    if (v1 == 0) {
        return;
    }
    v39 = a2->f0x4_32;
    if (v39 != a2->f0x0_32) {
        v40 = v39;
        v41 = (void *)a2->f0x8_64;
    } else {
        v42 = (v39 > 1 ? v39 >> 1 : 1) + v39;
        if (v42 < 2) {
            v43 = v39;
            v41 = (void *)a2 + 16;
        } else {
            v41 = (void *)sub_144d9c140(8, (uint64_t)v42 << 3);
            v43 = a2->f0x4_32;
        }
        if (v43 != 0) {
            memcpy(v41, a2->f0x8_64, (uint64_t)v43 << 3);
        }
        v44 = (void *)a2->f0x8_64;
        if (((v44 == NULL) | ((uint64_t)a2 + 16 == (uint64_t)v44)) == 0) {
            sub_144d9c130(v44);
        }
        a2->f0x8_64 = (uint64_t)v41;
        a2->f0x0_32 = v42;
        v40 = a2->f0x4_32;
    }
    a2->f0x4_32 = v40 + 1;
    *(uint64_u *)(v41 + ((uint64_t)(uint32_t)v40 << 3)) = v1;
    return;
}
