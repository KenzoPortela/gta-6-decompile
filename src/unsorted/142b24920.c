#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b24920.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_142b24920(struct s_142b24920_0 *a1)
{
    void *v1, *v3, *v5, *v19, *v21, *v25, *v27, *v41, *v43;
    uint32_t v2, v8, v11, v12, v13, v18, v20, v22, v23, v24, v30, v33, v34, v35, v40, v42, v44, v45;
    uint64_t v4, v6, v7, v9, v14, v15, v16, v26, v28, v29, v31, v36, v37, v38;
    struct s_142b24920_32 *v10;
    bool v17, v39;
    struct s_142b24920_33 *v32;
    uint64_t local_48;

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    a1->f0x48_8 = a1->f0x48_8 & 0xf2;
    v2 = a1->f0x0_32;
    v3 = (void *)a1->f0x8_64;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint32_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) {
                v6 = 1;
                goto L_b26;
            }
            v5 = v5 + 16;
        }
    }
    if ((uint32_t)v4 == v2) {
        v6 = v2;
    } else {
        for (;;) {
            v7 = (uint32_t)v4;
            if (*(uint32_u *)(v3 + (v7 << 4)) != 0) break;
            v8 = (uint32_t)v4 + 1;
            if (v2 == v8) {
                v6 = v2;
                goto L_b26;
            }
            v4 = v8;
        }
        if ((uint32_t)v4 == v2) {
            v6 = v2;
        } else {
            local_48 = (uint64_t)v1;
            do {
                v9 = *(uint64_u *)(v3 + (v7 << 4) + 8);
                if (v9 != 0) {
                    v10 = *(ptr_u *)&g_147bd5e38;
                    v11 = (v9 - v10->f0x0_64) / v10->f0x8_32;
                    v12 = ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0x7f000000) | v11) + 0x1000000;
                    v13 = (v12 & 0x7f000000) != 0 ? v12 : (v11 & 0xffffff) | 0x1000000;
                    v14 = v10->f0x20_64;
                    v10->f0x10_32 = v10->f0x10_32 - 1;
                    v15 = v13 & 0xffffff;
                    for (;;) {
                        *(uint32_u *)(v10->f0x28_64 + (v15 << 2)) = ((uint32_t)v14 & 0xffffff) | (v13 & 0x7f000000);
                        v16 = v10->f0x20_64;
                        v17 = v14 == v16;
                        v10->f0x20_64 = v17 ? ((v14 & 0xffffffff00000000) + 0x100000000) | v15 : v16;
                        if (v14 != v16) {
                            v14 = v17 ? v14 : v16;
                        } else {
                            break;
                        }
                    }
                    if (v10->f0x18_64 != 0) {
                        sub_140189080(v10, v9);
                    }
                }
                if ((uint32_t)v4 == v2) {
                    v7 = v2;
                    v18 = v2;
                    goto continue_b24;
                }
                v18 = (uint32_t)v4 + 1;
                for (;;) {
                    if (v18 >= v2) {
                        if (v18 == v2) break;
                    } else {
                        v7 = v18;
                        if (*(uint32_u *)(v3 + (v7 << 4)) != 0) goto continue_b24;
                    }
                    v18 = v18 + 1;
                }
                v7 = v2;
                v18 = v2;
            continue_b24:
                v6 = a1->f0x0_32;
                v19 = (void *)a1->f0x8_64;
                v4 = v18;
            } while ((v7 << 4) + (uint64_t)v3 != (v6 << 4) + (uint64_t)v19);
            v3 = v19;
        }
    }
L_b26:
    v20 = a1->f0x4_32;
    v21 = v3;
    v22 = v20;
    while (v22 != 0) {
        if (*(uint32_u *)v21 != 0) {
            v23 = v22 - 1;
            *(uint32_u *)v21 = 0;
            a1->f0x4_32 = v23;
            v22 = v23;
        }
        v21 = v21 + 16;
    }
    if ((uint32_t)v6 != 0) {
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    }
    v24 = a1->f0x10_32;
    v25 = (void *)a1->f0x18_64;
    if (v24 == 0) {
        v26 = 0;
    } else {
        v27 = v25;
        v26 = 0;
        while (*(uint32_u *)v27 == 0) {
            v26 = v26 + 1;
            if (v24 == v26) {
                v28 = 1;
                goto L_b61;
            }
            v27 = v27 + 16;
        }
    }
    if ((uint32_t)v26 == v24) {
        v28 = v24;
    } else {
        for (;;) {
            v29 = (uint32_t)v26;
            if (*(uint32_u *)(v25 + (v29 << 4)) != 0) break;
            v30 = (uint32_t)v26 + 1;
            if (v24 == v30) {
                v28 = v24;
                goto L_b61;
            }
            v26 = v30;
        }
        if ((uint32_t)v26 == v24) {
            v28 = v24;
        } else {
            local_48 = (uint64_t)v1;
            do {
                v31 = *(uint64_u *)(v25 + (v29 << 4) + 8);
                if (v31 != 0) {
                    v32 = *(ptr_u *)&g_147bd5e40;
                    v33 = (v31 - v32->f0x0_64) / v32->f0x8_32;
                    v34 = ((*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) & 0x7f000000) | v33) + 0x1000000;
                    v35 = (v34 & 0x7f000000) != 0 ? v34 : (v33 & 0xffffff) | 0x1000000;
                    v36 = v32->f0x20_64;
                    v32->f0x10_32 = v32->f0x10_32 - 1;
                    v37 = v35 & 0xffffff;
                    for (;;) {
                        *(uint32_u *)(v32->f0x28_64 + (v37 << 2)) = ((uint32_t)v36 & 0xffffff) | (v35 & 0x7f000000);
                        v38 = v32->f0x20_64;
                        v39 = v36 == v38;
                        v32->f0x20_64 = v39 ? ((v36 & 0xffffffff00000000) + 0x100000000) | v37 : v38;
                        if (v36 != v38) {
                            v36 = v39 ? v36 : v38;
                        } else {
                            break;
                        }
                    }
                    if (v32->f0x18_64 != 0) {
                        sub_140189080(v32, v31);
                    }
                }
                if ((uint32_t)v26 == v24) {
                    v29 = v24;
                    v40 = v24;
                    goto continue_b59;
                }
                v40 = (uint32_t)v26 + 1;
                for (;;) {
                    if (v40 >= v24) {
                        if (v40 == v24) break;
                    } else {
                        v29 = v40;
                        if (*(uint32_u *)(v25 + (v29 << 4)) != 0) goto continue_b59;
                    }
                    v40 = v40 + 1;
                }
                v29 = v24;
                v40 = v24;
            continue_b59:
                v28 = a1->f0x10_32;
                v41 = (void *)a1->f0x18_64;
                v26 = v40;
            } while ((v29 << 4) + (uint64_t)v25 != (v28 << 4) + (uint64_t)v41);
            v25 = v41;
        }
    }
L_b61:
    v42 = a1->f0x14_32;
    v43 = v25;
    v44 = v42;
    while (v44 != 0) {
        if (*(uint32_u *)v43 != 0) {
            v45 = v44 - 1;
            *(uint32_u *)v43 = 0;
            a1->f0x14_32 = v45;
            v44 = v45;
        }
        v43 = v43 + 16;
    }
    if ((uint32_t)v28 != 0) {
        if (v25 != NULL) {
            sub_144d9c130(v25);
        }
        a1->f0x18_64 = 0;
        a1->f0x10_32 = 0;
    }
    sub_144d9dab0(v1); return;
}
