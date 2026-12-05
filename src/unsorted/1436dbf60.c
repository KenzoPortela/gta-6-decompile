#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436dbf60.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140095400.h"
#include "unsorted/1401ad270.h"

void *sub_1436dbf60(struct s_1436dbf60_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v9, *v18, *v26, *v28, *v31, *v37, *v44, *v45, *v48, *v51, *v52, *v57, *v61, *v63;
    int64_t v3;
    struct s_1436dbf60_32 *v4, *v5, *v8, *v11, *v13, *v19, *v20, *v32, *v36, *v43;
    uint32_t v6, v7, v15, v16, v24, v25, v34, v35, v41, v42, v46, v47, v49, v50, v54, v55, v59, v60;
    uint64_t v10, v12, v14, v17, v22, v30, v56, v62, v64, v65, v66, v67;
    struct s_1436dbf60_33 *v21;
    struct s_1436dbf60_34 *v23;
    struct s_1436dbf60_35 *v27;
    struct s_1436dbf60_36 *v29;
    struct s_1436dbf60_37 *v33;
    struct s_1436dbf60_38 *v38;
    struct s_1436dbf60_39 *v39;
    struct s_1436dbf60_40 *v40;
    struct s_1436dbf60_42 *v53;
    struct s_1436dbf60_41 *v58;

    v1 = a3 - 8;
    v2 = a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (v3 < 41) {
        v4 = *(ptr_u *)v2;
        v5 = *(ptr_u *)a2;
        v6 = v4->f0xa0_32;
        if ((uint8_t)sub_1401aea00(v6, v5->f0xa0_32) == 0) {
            v7 = v6;
        } else {
            *(ptr_u *)v2 = v5;
            *(ptr_u *)a2 = v4;
            v4 = *(ptr_u *)v2;
            v7 = v4->f0xa0_32;
        }
        v8 = *(ptr_u *)v1;
        if ((uint8_t)sub_1401aea00(v8->f0xa0_32, v7) == 0) goto L_1436dc21d;
        *(ptr_u *)v1 = v4;
        v9 = a2;
    } else {
        v10 = v3 + 1;
        v11 = *(ptr_u *)a2;
        v12 = v10 & 0xfffffffffffffff8;
        v9 = a2 + v12;
        v13 = *(ptr_u *)v9;
        v14 = v10 >> 3;
        v15 = v13->f0xa0_32;
        if ((uint8_t)sub_1401aea00(v15, v11->f0xa0_32) == 0) {
            v16 = v15;
        } else {
            *(ptr_u *)v9 = v11;
            *(ptr_u *)a2 = v13;
            v13 = *(ptr_u *)v9;
            v16 = v13->f0xa0_32;
        }
        v17 = v14 << 4;
        v18 = a2 + v17;
        v19 = *(ptr_u *)v18;
        if ((uint8_t)sub_1401aea00(v19->f0xa0_32, v16) != 0) {
            *(ptr_u *)v18 = v13;
            *(ptr_u *)v9 = v19;
            v20 = *(ptr_u *)a2;
            if ((uint8_t)sub_1401aea00(v19->f0xa0_32, v20->f0xa0_32) != 0) {
                *(ptr_u *)v9 = v20;
                *(ptr_u *)a2 = v19;
            }
        }
        v21 = *(ptr_u *)v2;
        v22 = -v14;
        v23 = *(ptr_u *)(v2 - v12);
        v24 = v21->f0xa0_32;
        if ((uint8_t)sub_1401aea00(v24, v23->f0xa0_32) == 0) {
            v25 = v24;
        } else {
            *(ptr_u *)v2 = v23;
            *(ptr_u *)(v2 + (v22 << 3)) = v21;
            v21 = *(ptr_u *)v2;
            v25 = v21->f0xa0_32;
        }
        v26 = v2 + v12;
        v27 = *(ptr_u *)v26;
        if ((uint8_t)sub_1401aea00(v27->f0xa0_32, v25) != 0) {
            *(ptr_u *)v26 = v21;
            *(ptr_u *)v2 = v27;
            v28 = v2 + (v22 << 3);
            v29 = *(ptr_u *)v28;
            if ((uint8_t)sub_1401aea00(v27->f0xa0_32, v29->f0xa0_32) != 0) {
                *(ptr_u *)v2 = v29;
                *(ptr_u *)v28 = v27;
            }
        }
        v30 = -(v14 << 1);
        v31 = v1 + (v22 << 3);
        v32 = *(ptr_u *)v31;
        v33 = *(ptr_u *)(v1 - v17);
        v34 = v32->f0xa0_32;
        if ((uint8_t)sub_1401aea00(v34, v33->f0xa0_32) == 0) {
            v35 = v34;
        } else {
            *(ptr_u *)v31 = v33;
            *(ptr_u *)(v1 + (v30 << 3)) = v32;
            v32 = *(ptr_u *)v31;
            v35 = v32->f0xa0_32;
        }
        v36 = *(ptr_u *)v1;
        if ((uint8_t)sub_1401aea00(v36->f0xa0_32, v35) != 0) {
            *(ptr_u *)v1 = v32;
            *(ptr_u *)v31 = v36;
            v37 = v1 + (v30 << 3);
            v38 = *(ptr_u *)v37;
            if ((uint8_t)sub_1401aea00(v36->f0xa0_32, v38->f0xa0_32) != 0) {
                *(ptr_u *)v31 = v38;
                *(ptr_u *)v37 = v36;
            }
        }
        v39 = *(ptr_u *)v2;
        v40 = *(ptr_u *)v9;
        v41 = v39->f0xa0_32;
        if ((uint8_t)sub_1401aea00(v41, v40->f0xa0_32) == 0) {
            v42 = v41;
        } else {
            *(ptr_u *)v2 = v40;
            *(ptr_u *)v9 = v39;
            v39 = *(ptr_u *)v2;
            v42 = v39->f0xa0_32;
        }
        v8 = *(ptr_u *)v31;
        if ((uint8_t)sub_1401aea00(v8->f0xa0_32, v42) == 0) goto L_1436dc21d;
        *(ptr_u *)v31 = v39;
    }
    *(ptr_u *)v2 = v8;
    v43 = *(ptr_u *)v9;
    if ((uint8_t)sub_1401aea00(v8->f0xa0_32, v43->f0xa0_32) != 0) {
        *(ptr_u *)v2 = v43;
        *(ptr_u *)v9 = v8;
    }
L_1436dc21d:
    v44 = v2;
    while ((uint64_t)v44 > (uint64_t)a2) {
        v45 = v44 - 8;
        v46 = *(uint32_u *)(*(uint64_u *)v44 + 160);
        v47 = *(uint32_u *)(*(uint64_u *)v45 + 160);
        if ((uint8_t)sub_1401aea00(v47, v46) != 0) break;
        if ((uint8_t)sub_1401aea00(v46, v47) != 0) break;
        v44 = v45;
    }
    v48 = v2 + 8;
    while ((uint64_t)v48 < (uint64_t)a3) {
        v49 = *(uint32_u *)(*(uint64_u *)v48 + 160);
        v50 = *(uint32_u *)(*(uint64_u *)v44 + 160);
        if ((uint8_t)sub_1401aea00(v49, v50) != 0) break;
        if ((uint8_t)sub_1401aea00(v50, v49) != 0) break;
        v48 = v48 + 8;
    }
    v51 = v48;
    v52 = v44;
    for (;;) {
        if ((uint64_t)v48 < (uint64_t)a3) {
            v53 = *(ptr_u *)v48;
            v54 = *(uint32_u *)(*(uint64_u *)v44 + 160);
            v55 = v53->f0xa0_32;
            if ((uint8_t)sub_1401aea00(v54, v55) == 0) {
                if ((uint8_t)sub_1401aea00(v55, v54) != 0) goto L_1436dc2fb;
                if (v48 != v51) {
                    v56 = *(uint64_u *)v51;
                    *(ptr_u *)v51 = v53;
                    *(uint64_u *)v48 = v56;
                }
                v51 = v51 + 8;
            }
            v48 = v48 + 8;
            continue;
        }
    L_1436dc2fb:
        if ((uint64_t)v52 > (uint64_t)a2) {
            for (;;) {
                v57 = v52 - 8;
                v58 = *(ptr_u *)v57;
                v59 = *(uint32_u *)(*(uint64_u *)v44 + 160);
                v60 = v58->f0xa0_32;
                if ((uint8_t)sub_1401aea00(v60, v59) == 0) {
                    if ((uint8_t)sub_1401aea00(v59, v60) != 0) break;
                    v61 = v44 - 8;
                    if (v52 == v44) {
                        v44 = v61;
                    } else {
                        v62 = *(uint64_u *)v61;
                        *(ptr_u *)v61 = v58;
                        *(uint64_u *)v57 = v62;
                        v44 = v61;
                    }
                }
                if ((uint64_t)v57 <= (uint64_t)a2) {
                    v63 = v44;
                    goto L_b52;
                }
                v52 = v57;
            }
        }
        v57 = v52;
        v63 = v44;
    L_b52:
        if (v48 == a3 && v57 == a2) {
            a1->f0x0_64 = (uint64_t)v63;
            a1->f0x8_64 = (uint64_t)v51;
            return v63;
        }
        if (v57 == a2) {
            v64 = *(uint64_u *)v63;
            if (v51 != v48) {
                *(uint64_u *)v63 = *(uint64_u *)v51;
                *(uint64_u *)v51 = v64;
                v64 = *(uint64_u *)v63;
            }
            *(uint64_u *)v63 = *(uint64_u *)v48;
            *(uint64_u *)v48 = v64;
            v44 = v63 + 8;
            v51 = v51 + 8;
            v52 = a2;
        } else {
            v52 = v57 - 8;
            if (v48 == a3) {
                v44 = v63 - 8;
                v65 = *(uint64_u *)v44;
                if (v57 != v63) {
                    v66 = *(uint64_u *)v52;
                    *(uint64_u *)v52 = v65;
                    *(uint64_u *)v44 = v66;
                    v65 = v66;
                }
                v51 = v51 - 8;
                *(uint64_u *)v44 = *(uint64_u *)v51;
                *(uint64_u *)v51 = v65;
                continue;
            }
            v67 = *(uint64_u *)v48;
            *(uint64_u *)v48 = *(uint64_u *)v52;
            *(uint64_u *)v52 = v67;
            v44 = v63;
        }
        v48 = v48 + 8;
    }
}
