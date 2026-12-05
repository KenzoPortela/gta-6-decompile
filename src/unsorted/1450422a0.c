#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450422a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140007980.h"
#include "unsorted/1400f8880.h"
#include "unsorted/140188d30.h"
#include "unsorted/1406fccb0.h"
#include "unsorted/140d885d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_1450422a0(struct s_1450422a0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v9, v11, v16, v17, v22, v24, v25, v26, v27, v31, v33, v36, v37, v38,
        v39, v40, v41, v44, v45, v46, v47, v48, v51, v52, v53, v54, v55, v58, v60, v63, v64, v65;
    struct s_1450422a0_32 *v2;
    uint64_t v7, v8, v13, v14, v19, v23, v28, v29, v42, v43, v56, v57, v61, v66, v67, v68;
    uint8_t v10, v12, v59;
    int32_t v15;
    void *v18, *v20, *v49, *v50;
    struct s_1450422a0_33 *v21;
    struct s_1450422a0_34 *v30, *v35;
    bool v32, v34, v69;
    struct s_1450422a0_35 *v62;

    v1 = a1->f0xc_32;
    if (v1 == 0x1ffff) {
        sub_140188ef0(a1); return;
    }
    v2 = *(ptr_u *)&g_1499fd288;
    sub_140004b40(&g_1499fd168);
    v3 = v2->f0x0_32;
    if (v3 == 0) {
        sub_144d9dab0(&g_1499fd168);
        sub_140188ef0(a1); return;
    }
    v4 = v3 - 1;
    v5 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = v2->f0x8_64;
    v8 = ((v6 >> 16) ^ v6) & v4;
    v9 = *(uint32_u *)(v7 + (v8 << 3));
    v10 = v9 != 0x1ffff;
    if (((v9 == v1) | (v9 == 0x1ffff)) == 0) {
        for (;;) {
            v8 = (uint32_t)((v7 + 8 + (v8 << 3) - v7) >> 3) & v4;
            v11 = *(uint32_u *)(v7 + (v8 << 3));
            v12 = v11 != 0x1ffff;
            v10 = v12;
            if ((v12 & (v11 != v1)) == 0) break;
        }
    }
    if (v10 == 0) {
        sub_144d9dab0(&g_1499fd168);
        sub_140188ef0(a1); return;
    }
    v13 = v7 + (v8 << 3) + 4;
    v14 = v2->f0x28_64 + ((uint64_t)*(uint32_u *)v13 << 2);
    v15 = *(uint32_u *)v14;
    *(uint32_u *)v14 = v15 - 1;
    if (v15 >= 2) {
        sub_144d9dab0(&g_1499fd168);
        sub_140188ef0(a1); return;
    }
    v16 = *(uint32_u *)v13;
    sub_140004b40(&g_1499fd168);
    if ((int32_t)v16 >= 0) {
        v17 = v2->f0x14_32;
        if (v17 > v16) {
            v18 = (void *)v2->f0x18_64;
            v19 = (int64_t)(int32_t)v16 << 3;
            v20 = v18 + v19;
            v21 = *(ptr_u *)v20;
            if (v21 != NULL) {
                v22 = v2->f0x0_32;
                if (v22 == 0) {
                    v23 = v22;
                } else {
                    v24 = v21->f0x0_32;
                    if (v24 == 0x1ffff) {
                        v23 = v22;
                    } else {
                        v25 = v22 - 1;
                        v26 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
                        v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
                        v28 = v2->f0x8_64;
                        v29 = ((v27 >> 16) ^ v27) & v25;
                        v30 = (struct s_1450422a0_34 *)(v28 + (v29 << 3));
                        v31 = v30->f0x0_32;
                        v32 = v31 == 0x1ffff;
                        if (v32 || v31 == v24) {
                            if (v32) {
                                v23 = v25;
                                goto L_b22;
                            }
                        } else {
                            do {
                                v29 = (uint32_t)((v28 + 8 + (v29 << 3) - v28) >> 3) & v25;
                                v30 = (struct s_1450422a0_34 *)(v28 + (v29 << 3));
                                v33 = v30->f0x0_32;
                                v34 = v33 == 0x1ffff;
                            } while (!v34 && v33 != v24);
                            if (v34) {
                                v23 = v25;
                                goto L_b22;
                            }
                        }
                        v23 = v25 & (uint32_t)(((uint64_t)v30 - v28 + 8) >> 3);
                        v35 = (struct s_1450422a0_34 *)(v28 + (v23 << 3));
                        v36 = v35->f0x0_32;
                        v37 = v36;
                        while (v37 != 0x1ffff) {
                            v38 = v2->f0x0_32;
                            v39 = ((v37 >> 16) ^ v37) * 0x85ebca6b;
                            v40 = ((v39 >> 13) ^ v39) * 0xc2b2ae35;
                            v41 = v38 - 1;
                            v42 = ((v40 >> 16) ^ v40) & v41;
                            v43 = v28 + (v42 << 3);
                            if ((uint32_t)(((uint64_t)v30 + (((uint64_t)v30 < v43 ? (uint64_t)v38 : 0) << 3) - v43) >> 3) < (uint32_t)(((uint64_t)v35 + ((v23 >= v42 ? 0 : (uint64_t)v38) << 3) - v43) >> 3)) {
                                v30->f0x0_32 = v37;
                                v30->f0x4_32 = v35->f0x4_32;
                                v30 = v35;
                            }
                            v23 = (uint32_t)(((uint64_t)v35 - v28 + 8) >> 3) & v41;
                            v35 = (struct s_1450422a0_34 *)(v28 + (v23 << 3));
                            v44 = v35->f0x0_32;
                            v37 = v44;
                        }
                        v30->f0x0_32 = 0x1ffff;
                        v2->f0x4_32 = v2->f0x4_32 - 1;
                    }
                }
            L_b22:
                v45 = v17 - 1;
                if (v45 == v16) {
                    v46 = v16;
                } else {
                    *(uint64_u *)v20 = *(uint64_u *)(v18 + ((uint64_t)v45 << 3));
                    v46 = v2->f0x14_32 - 1;
                }
                v2->f0x14_32 = v46;
                v47 = v2->f0x24_32 - 1;
                if (v47 == v16) {
                    v48 = v16;
                } else {
                    v49 = (void *)v2->f0x28_64;
                    *(uint32_u *)(v49 + ((int64_t)(int32_t)v16 << 2)) = *(uint32_u *)(v49 + ((uint64_t)v47 << 2));
                    v48 = v2->f0x24_32 - 1;
                    v46 = v2->f0x14_32;
                }
                v2->f0x24_32 = v48;
                if (v46 > v16) {
                    v50 = *(ptr_u *)(v2->f0x18_64 + v19);
                    if (v50 != NULL) {
                        v51 = v2->f0x0_32;
                        if (v51 != 0) {
                            v52 = *(uint32_u *)v50;
                            if (v52 != 0x1ffff) {
                                v53 = v51 - 1;
                                v54 = ((v52 >> 16) ^ v52) * 0x85ebca6b;
                                v55 = ((v54 >> 13) ^ v54) * 0xc2b2ae35;
                                v56 = v2->f0x8_64;
                                v57 = ((v55 >> 16) ^ v55) & v53;
                                v58 = *(uint32_u *)(v56 + (v57 << 3));
                                v59 = v58 != 0x1ffff;
                                if (v58 != 0x1ffff && v58 != v52) {
                                    for (;;) {
                                        v57 = (uint32_t)((v56 + 8 + (v57 << 3) - v56) >> 3) & v53;
                                        v60 = *(uint32_u *)(v56 + (v57 << 3));
                                        v59 = v60 != 0x1ffff;
                                        if (v60 == 0x1ffff || v60 == v52) break;
                                    }
                                }
                                if (v59 != 0) {
                                    *(uint32_u *)(v56 + (v57 << 3) + 4) = v16;
                                }
                            }
                        }
                    }
                }
                sub_144d9dab0(&g_1499fd168);
                v21->f0xc_32 = 0;
                v61 = v21->f0x10_64;
                if (v61 != 0) {
                    sub_144d9c130(v61);
                }
                v21->f0x8_32 = 0;
                v21->f0x10_64 = 0;
                v62 = *(ptr_u *)&g_1499fd0a0;
                v63 = ((uint64_t)v21 - v62->f0x0_64) / v62->f0x8_32;
                v64 = (*(uint32_u *)(v62->f0x28_64 + ((uint64_t)v63 << 2)) & 0xfffe0000) | v63;
                v65 = v64 < 0xfffe0000 ? v64 + 0x20000 : (v63 & 0x1ffff) | 0x20000;
                v66 = v62->f0x20_64;
                v62->f0x10_32 = v62->f0x10_32 - 1;
                v67 = v65 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v62->f0x28_64 + (v67 << 2)) = ((uint32_t)v66 & 0x1ffff) | (v65 & 0xfffe0000);
                    v68 = v62->f0x20_64;
                    v69 = v66 == v68;
                    v62->f0x20_64 = v69 ? ((v66 & 0xffffffff00000000) | v67) + 0x100000000 : v68;
                    if (v66 != v68) {
                        v66 = v69 ? v66 : v68;
                    } else {
                        break;
                    }
                }
                if (v62->f0x18_64 == 0) {
                    sub_144d9dab0(&g_1499fd168);
                    sub_140188ef0(a1); return;
                }
                sub_140189080(v62, v21);
                sub_144d9dab0(&g_1499fd168);
                sub_140188ef0(a1); return;
            }
        }
    }
    sub_144d9dab0(&g_1499fd168);
    sub_144d9dab0(&g_1499fd168);
    sub_140188ef0(a1); return;
}
