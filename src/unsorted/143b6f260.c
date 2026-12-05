#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b6f260.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140095400.h"

void sub_143b6f260(struct s_143b6f260_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v10, *v15, *v21, *v30, *v33, *v37, *v43, *v52, *v53, *v54, *v55, *v60, *v64, *v67;
    int64_t v3;
    struct s_143b6f260_32 *v4, *v5, *v8, *v11, *v13, *v16, *v22, *v24, *v38, *v41;
    uint32_t v6, v7, v9, v18, v19, v23, v28, v29, v32, v39, v40, v42, v47, v48, v50, v57, v58, v62, v63;
    uint64_t v12, v14, v17, v20, v25, v35, v59, v65, v66, v68, v69, v70;
    struct s_143b6f260_33 *v26;
    struct s_143b6f260_34 *v27;
    struct s_143b6f260_35 *v31;
    struct s_143b6f260_36 *v34;
    struct s_143b6f260_37 *v36;
    struct s_143b6f260_38 *v44;
    struct s_143b6f260_39 *v45;
    struct s_143b6f260_40 *v46;
    struct s_143b6f260_41 *v49;
    struct s_143b6f260_42 *v51;
    struct s_143b6f260_44 *v56;
    struct s_143b6f260_43 *v61;

    v1 = a3 - 8;
    v2 = a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (v3 < 41) {
        v4 = *(ptr_u *)v2;
        v5 = *(ptr_u *)a2;
        v6 = v4->f0x14_32;
        if (v6 >= v5->f0x14_32) {
            v7 = v6;
        } else {
            *(ptr_u *)v2 = v5;
            *(ptr_u *)a2 = v4;
            v4 = *(ptr_u *)v2;
            v7 = v4->f0x14_32;
        }
        v8 = *(ptr_u *)v1;
        v9 = v8->f0x14_32;
        if (v9 >= v7) {
            v10 = v2;
        } else {
            *(ptr_u *)v1 = v4;
            *(ptr_u *)v2 = v8;
            v11 = *(ptr_u *)a2;
            if (v9 >= v11->f0x14_32) {
                v10 = v2;
            } else {
                *(ptr_u *)v2 = v11;
                *(ptr_u *)a2 = v8;
                v10 = v2;
            }
        }
    } else {
        v12 = v3 + 1;
        v13 = *(ptr_u *)a2;
        v14 = v12 & 0xfffffffffffffff8;
        v15 = a2 + v14;
        v16 = *(ptr_u *)v15;
        v17 = v12 >> 3;
        v18 = v16->f0x14_32;
        if (v18 >= v13->f0x14_32) {
            v19 = v18;
        } else {
            *(ptr_u *)v15 = v13;
            *(ptr_u *)a2 = v16;
            v16 = *(ptr_u *)v15;
            v19 = v16->f0x14_32;
        }
        v20 = v17 << 4;
        v21 = a2 + v20;
        v22 = *(ptr_u *)v21;
        v23 = v22->f0x14_32;
        if (v23 < v19) {
            *(ptr_u *)v21 = v16;
            *(ptr_u *)v15 = v22;
            v24 = *(ptr_u *)a2;
            if (v23 < v24->f0x14_32) {
                *(ptr_u *)v15 = v24;
                *(ptr_u *)a2 = v22;
            }
        }
        v25 = -v17;
        v26 = *(ptr_u *)(v2 - v14);
        v27 = *(ptr_u *)v2;
        v28 = v27->f0x14_32;
        if (v28 >= v26->f0x14_32) {
            v29 = v28;
        } else {
            *(ptr_u *)v2 = v26;
            *(ptr_u *)(v2 + (v25 << 3)) = v27;
            v27 = *(ptr_u *)v2;
            v29 = v27->f0x14_32;
        }
        v30 = v2 + v14;
        v31 = *(ptr_u *)v30;
        v32 = v31->f0x14_32;
        if (v32 < v29) {
            *(ptr_u *)v30 = v27;
            *(ptr_u *)v2 = v31;
            v33 = v2 + (v25 << 3);
            v34 = *(ptr_u *)v33;
            if (v32 < v34->f0x14_32) {
                *(ptr_u *)v2 = v34;
                *(ptr_u *)v33 = v31;
            }
        }
        v35 = -(v17 << 1);
        v36 = *(ptr_u *)(v1 - v20);
        v37 = v1 + (v25 << 3);
        v38 = *(ptr_u *)v37;
        v39 = v38->f0x14_32;
        if (v39 >= v36->f0x14_32) {
            v40 = v39;
        } else {
            *(ptr_u *)v37 = v36;
            *(ptr_u *)(v1 + (v35 << 3)) = v38;
            v38 = *(ptr_u *)v37;
            v40 = v38->f0x14_32;
        }
        v41 = *(ptr_u *)v1;
        v42 = v41->f0x14_32;
        if (v42 < v40) {
            *(ptr_u *)v1 = v38;
            *(ptr_u *)v37 = v41;
            v43 = v1 + (v35 << 3);
            v44 = *(ptr_u *)v43;
            if (v42 < v44->f0x14_32) {
                *(ptr_u *)v37 = v44;
                *(ptr_u *)v43 = v41;
            }
        }
        v45 = *(ptr_u *)v2;
        v46 = *(ptr_u *)v15;
        v47 = v45->f0x14_32;
        if (v47 >= v46->f0x14_32) {
            v48 = v47;
        } else {
            *(ptr_u *)v2 = v46;
            *(ptr_u *)v15 = v45;
            v45 = *(ptr_u *)v2;
            v48 = v45->f0x14_32;
        }
        v49 = *(ptr_u *)v37;
        v50 = v49->f0x14_32;
        if (v50 >= v48) {
            v10 = v2;
        } else {
            *(ptr_u *)v37 = v45;
            *(ptr_u *)v2 = v49;
            v51 = *(ptr_u *)v15;
            if (v50 >= v51->f0x14_32) {
                v10 = v2;
            } else {
                *(ptr_u *)v2 = v51;
                *(ptr_u *)v15 = v49;
                v10 = v2;
            }
        }
    }
    while ((uint64_t)v10 > (uint64_t)a2) {
        v52 = v10 - 8;
        if (*(uint32_u *)(*(uint64_u *)v10 + 20) != *(uint32_u *)(*(uint64_u *)v52 + 20)) break;
        v10 = v52;
    }
    v53 = v2 + 8;
    while ((uint64_t)v53 < (uint64_t)a3) {
        if (*(uint32_u *)(*(uint64_u *)v10 + 20) != *(uint32_u *)(*(uint64_u *)v53 + 20)) break;
        v53 = v53 + 8;
    }
    v54 = v53;
    v55 = v10;
    for (;;) {
        if ((uint64_t)v53 < (uint64_t)a3) {
            v56 = *(ptr_u *)v53;
            v57 = *(uint32_u *)(*(uint64_u *)v10 + 20);
            v58 = v56->f0x14_32;
            if (v57 >= v58) {
                if (v57 > v58) goto L_143b6f479;
                if (v53 != v54) {
                    v59 = *(uint64_u *)v54;
                    *(ptr_u *)v54 = v56;
                    *(uint64_u *)v53 = v59;
                }
                v54 = v54 + 8;
            }
            v53 = v53 + 8;
            continue;
        }
    L_143b6f479:
        if ((uint64_t)v55 > (uint64_t)a2) {
            for (;;) {
                v60 = v55 - 8;
                v61 = *(ptr_u *)v60;
                v62 = *(uint32_u *)(*(uint64_u *)v10 + 20);
                v63 = v61->f0x14_32;
                if (v63 >= v62) {
                    if (v63 > v62) break;
                    v64 = v10 - 8;
                    if (v55 == v10) {
                        v10 = v64;
                    } else {
                        v65 = *(uint64_u *)v64;
                        *(ptr_u *)v64 = v61;
                        *(uint64_u *)v60 = v65;
                        v10 = v64;
                    }
                }
                if ((uint64_t)v60 <= (uint64_t)a2) goto L_b49;
                v55 = v60;
            }
        }
        v60 = v55;
    L_b49:
        if (v53 == a3 && v60 == a2) {
            a1->f0x0_64 = (uint64_t)v10;
            a1->f0x8_64 = (uint64_t)v54;
            return;
        }
        if (v60 == a2) {
            v66 = *(uint64_u *)v10;
            if (v54 != v53) {
                *(uint64_u *)v10 = *(uint64_u *)v54;
                *(uint64_u *)v54 = v66;
                v66 = *(uint64_u *)v10;
            }
            *(uint64_u *)v10 = *(uint64_u *)v53;
            *(uint64_u *)v53 = v66;
            v53 = v53 + 8;
            v10 = v10 + 8;
            v54 = v54 + 8;
            v55 = a2;
        } else {
            v55 = v60 - 8;
            if (v53 == a3) {
                v67 = v10 - 8;
                v68 = *(uint64_u *)v67;
                if (v60 != v10) {
                    v69 = *(uint64_u *)v55;
                    *(uint64_u *)v55 = v68;
                    *(uint64_u *)v67 = v69;
                    v68 = v69;
                }
                v54 = v54 - 8;
                *(uint64_u *)v67 = *(uint64_u *)v54;
                *(uint64_u *)v54 = v68;
                v10 = v67;
            } else {
                v70 = *(uint64_u *)v53;
                *(uint64_u *)v53 = *(uint64_u *)v55;
                *(uint64_u *)v55 = v70;
                v53 = v53 + 8;
            }
        }
    }
}
