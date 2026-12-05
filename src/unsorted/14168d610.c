#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14168d610.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400fefa0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140a206e0.h"
#include "unsorted/140c81290.h"
#include "unsorted/1414228e0.h"
#include "unsorted/141422bf0.h"
#include "unsorted/141422d60.h"
#include "unsorted/14203f890.h"
#include "unsorted/142041d00.h"
#include "unsorted/142041f30.h"
#include "unsorted/1436cddd0.h"

void sub_14168d610(struct s_14168d610_0 *a1)
{
    struct s_14168d610_3 *r9;
    uint32_t v1, v5, v7, v8, v9, v11, v15, v17, v18, v19, v30, v34, v36, v37, v38, v40, v44, v46, v47,
        v48, v55, v59, v61, v62, v63, v65, v69, v71, v72, v73;
    void *v2, *v4, *v10, *v12, *v14, *v20, *v22, *v25, *v27, *v31, *v33, *v39, *v41, *v43, *v49, *v50,
        *v52, *v54, *v56, *v58, *v64, *v66, *v68, *v74, *v75, *v77, *v79;
    uint64_t v3, v13, v23, v24, v28, v29, v32, v42, v57, v67;
    struct s_14168d610_32 *v6;
    struct s_14168d610_33 *v16;
    struct s_1414228e0_0 *v21, *v26;
    struct s_14168d610_34 *v35;
    struct s_14168d610_3 *v45;
    struct s_140c86e60_0 *v51, *v53;
    struct s_14168d610_35 *v60;
    struct s_14168d610_36 *v70;
    struct s_1436d18c0_0 *v76, *v78;

    v1 = a1->f0x6e04_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x6e08_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            v5 = *(uint32_u *)v4;
            if (v5 == 0x1ffff) goto continue_b13;
            v6 = *(ptr_u *)&g_14a9b3f48;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((v5 ^ v8) > 0x1ffff) goto continue_b13;
            v9 = v6->f0x30_32;
            if ((v8 & v9) != v9) goto continue_b13;
            v10 = (void *)v6->f0x0_64;
            if (v10 != NULL) {
                sub_14168da50(v10 + v7 * v6->f0x8_32, *(uint32_u *)(v4 + 4), *(uint8_t *)(v4 + 8));
                r9 = (struct s_14168d610_3 *)__clobbered_r9;
            }
        continue_b13:
            v3 = v3 + 12;
        } while (((uint64_t)v1 << 2) + ((uint64_t)v1 << 3) != v3);
        a1->f0x6e04_32 = 0;
    }
    v11 = a1->f0x6f94_32;
    if (v11 != 0) {
        v12 = (void *)a1->f0x6f98_64;
        v13 = 0;
        do {
            v14 = v12 + v13;
            v15 = *(uint32_u *)v14;
            if (v15 != 0x1ffff) {
                v16 = *(ptr_u *)&g_14a9b3f48;
                v17 = v15 & 0x1ffff;
                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                if ((v15 ^ v18) <= 0x1ffff) {
                    v19 = v16->f0x30_32;
                    if ((v18 & v19) == v19) {
                        v20 = (void *)v16->f0x0_64;
                        if (v20 != NULL) {
                            v21 = v20 + v17 * v16->f0x8_32;
                            v22 = *(ptr_u *)(v14 + 8);
                            v23 = *(uint32_u *)(v14 + 16);
                            v24 = ((uint64_t)r9 & 0xffffffffffffff00) | *(uint8_t *)(v14 + 20);
                            sub_14168daa0(v21, v22, v23, v24);
                            goto continue_b22;
                        }
                    }
                }
            }
            v25 = *(ptr_u *)(v14 + 8);
            if (v25 == NULL) {
                v26 = NULL;
                v27 = NULL;
                v28 = *(uint32_u *)(v14 + 16);
                v29 = ((uint64_t)r9 & 0xffffffffffffff00) | *(uint8_t *)(v14 + 20);
                sub_14168daa0(v26, v27, v28, v29);
            } else {
                VCALL(v25, 3)(v25, 1);
            }
        continue_b22:
            v13 = v13 + 24;
            r9 = (struct s_14168d610_3 *)__clobbered_r9;
        } while (((uint64_t)v11 << 3) + ((uint64_t)v11 << 4) != v13);
        a1->f0x6f94_32 = 0;
    }
    v30 = a1->f0x72a4_32;
    if (v30 != 0) {
        v31 = (void *)a1->f0x72a8_64;
        v32 = 0;
        do {
            v33 = v31 + v32;
            v34 = *(uint32_u *)v33;
            if (v34 == 0x1ffff) goto continue_b30;
            v35 = *(ptr_u *)&g_149aa4180;
            v36 = v34 & 0x1ffff;
            v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
            if ((v34 ^ v37) > 0x1ffff) goto continue_b30;
            v38 = v35->f0x30_32;
            if ((v37 & v38) != v38) goto continue_b30;
            v39 = (void *)v35->f0x0_64;
            if (v39 != NULL) {
                sub_14168db10(v39 + v36 * v35->f0x8_32, *(uint32_u *)(v33 + 4), *(uint8_t *)(v33 + 8));
            }
        continue_b30:
            v32 = v32 + 12;
        } while (((uint64_t)v30 << 2) + ((uint64_t)v30 << 3) != v32);
        a1->f0x72a4_32 = 0;
    }
    v40 = a1->f0x7434_32;
    if (v40 != 0) {
        v41 = (void *)a1->f0x7438_64;
        v42 = 0;
        do {
            v43 = v41 + v42;
            v44 = *(uint32_u *)v43;
            if (v44 != 0x1ffff) {
                v45 = *(ptr_u *)&g_149aa4180;
                v46 = v44 & 0x1ffff;
                v47 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2));
                if ((v44 ^ v47) <= 0x1ffff && (v48 = v45->f0x30_32, (v47 & v48) == v48)) {
                    v49 = (void *)v45->f0x0_64;
                    v50 = *(ptr_u *)(v43 + 8);
                    if (v49 == NULL) {
                        if (v50 != NULL) {
                            VCALL(v50, 3)(v50, 1);
                            goto continue_b39;
                        }
                        v50 = NULL;
                    }
                    v51 = v49 + v46 * v45->f0x8_32;
                    sub_14168db50(v51, v50, *(uint32_u *)(v43 + 16), *(uint8_t *)(v43 + 20));
                    goto continue_b39;
                }
            }
            v52 = *(ptr_u *)(v43 + 8);
            if (v52 == NULL) {
                v53 = NULL;
                v54 = NULL;
                sub_14168db50(v53, v54, *(uint32_u *)(v43 + 16), *(uint8_t *)(v43 + 20));
            } else {
                VCALL(v52, 3)(v52, 1);
            }
        continue_b39:
            v42 = v42 + 24;
        } while (((uint64_t)v40 << 3) + ((uint64_t)v40 << 4) != v42);
        a1->f0x7434_32 = 0;
    }
    v55 = a1->f0x7744_32;
    if (v55 != 0) {
        v56 = (void *)a1->f0x7748_64;
        v57 = 0;
        do {
            v58 = v56 + v57;
            v59 = *(uint32_u *)v58;
            if (v59 == 0x1ffff) goto continue_b47;
            v60 = *(ptr_u *)&g_149aa4180;
            v61 = v59 & 0x1ffff;
            v62 = *(uint32_u *)(v60->f0x28_64 + ((uint64_t)v61 << 2));
            if ((v59 ^ v62) > 0x1ffff) goto continue_b47;
            v63 = v60->f0x30_32;
            if ((v62 & v63) != v63) goto continue_b47;
            v64 = (void *)v60->f0x0_64;
            if (v64 != NULL) {
                sub_14168daf0(v64 + v61 * v60->f0x8_32, *(uint32_u *)(v58 + 4), *(uint8_t *)(v58 + 8));
            }
        continue_b47:
            v57 = v57 + 12;
        } while (((uint64_t)v55 << 2) + ((uint64_t)v55 << 3) != v57);
        a1->f0x7744_32 = 0;
    }
    v65 = a1->f0x78d4_32;
    if (v65 == 0) {
        return;
    }
    v66 = (void *)a1->f0x78d8_64;
    v67 = 0;
    do {
        v68 = v66 + v67;
        v69 = *(uint32_u *)v68;
        if (v69 != 0x1ffff) {
            v70 = *(ptr_u *)&g_149aa4180;
            v71 = v69 & 0x1ffff;
            v72 = *(uint32_u *)(v70->f0x28_64 + ((uint64_t)v71 << 2));
            if ((v69 ^ v72) <= 0x1ffff && (v73 = v70->f0x30_32, (v72 & v73) == v73)) {
                v74 = (void *)v70->f0x0_64;
                v75 = *(ptr_u *)(v68 + 8);
                if (v74 == NULL) {
                    if (v75 != NULL) {
                        VCALL(v75, 3)(v75, 1);
                        goto continue_b53;
                    }
                    v75 = NULL;
                }
                v76 = v74 + v71 * v70->f0x8_32;
                sub_1436d6520(v76, v75, *(uint32_u *)(v68 + 16), *(uint8_t *)(v68 + 20));
                goto continue_b53;
            }
        }
        v77 = *(ptr_u *)(v68 + 8);
        if (v77 == NULL) {
            v78 = NULL;
            v79 = NULL;
            sub_1436d6520(v78, v79, *(uint32_u *)(v68 + 16), *(uint8_t *)(v68 + 20));
        } else {
            VCALL(v77, 3)(v77, 1);
        }
    continue_b53:
        v67 = v67 + 24;
    } while (((uint64_t)v65 << 3) + ((uint64_t)v65 << 4) != v67);
    a1->f0x78d4_32 = 0;
    return;
}

void sub_14168da50(struct s_1414228e0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    if (a3 == 0) {
        v1 = sub_1436cdef0(a1, a2);
    } else {
        v1 = sub_1436cdff0(a1, a2);
    }
    if ((uint8_t)v1 != 0) {
        sub_141422d60(a1, 0);
        sub_141422bf0(a1);
        sub_1414228e0(a1); return;
    }
    return;
}

void sub_14168daa0(struct s_1414228e0_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    if (a4 == 0) {
        v1 = sub_142041d00(a1, a2);
    } else {
        v1 = sub_1436ce050(a1, a3);
    }
    if ((uint8_t)v1 != 0) {
        sub_141422d60(a1, 0);
        sub_141422bf0(a1);
        sub_1414228e0(a1); return;
    }
    return;
}

void sub_14168daf0(struct s_1436d1720_0 *a1, uint32_t a2, uint8_t a3)
{
    if (a1 == NULL) {
        return;
    }
    if (a3 != 0) {
        sub_1436d1830(a1, a2); return;
    }
    sub_1436d1720(a1, a2); return;
}

void sub_14168db10(struct s_140c86e60_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    if (a3 == 0) {
        v1 = sub_1436d1500(a1, a2);
    } else {
        v1 = sub_1436d1600(a1, a2);
    }
    if ((uint8_t)v1 != 0) {
        sub_14203f890(a1, 0);
        sub_140c86e60(a1); return;
    }
    return;
}

void sub_14168db50(struct s_140c86e60_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    if (a4 == 0) {
        v1 = sub_142041f30(a1, a2);
    } else {
        v1 = sub_1436d1660(a1, a3);
    }
    if ((uint8_t)v1 != 0) {
        sub_14203f890(a1, 0);
        sub_140c86e60(a1); return;
    }
    return;
}
