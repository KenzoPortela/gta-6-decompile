#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145565890.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140fdaec0.h"
#include "unsorted/14264cb00.h"
#include "unsorted/14266a820.h"
#include "unsorted/144d9a260.h"

void sub_145565890(struct s_145565890_0 *a1)
{
    uint32_t v1, v4, v6, v7, v8, v9, v11, v16, v17, v18, v19, v22, v25, v26, v28, v29, v31, v32, v37,
        v38, v39, v40, v43, v46, v47, v49, v50, v52, v53, v58, v59, v60, v61, v64, v67, v68, v70, v71,
        v73, v74, v75, v77, v82, v83, v84, v85;
    void *v2, *v13, *v14, *v23, *v34, *v35, *v44, *v55, *v56, *v65, *v76, *v80;
    uint64_t v3, v10, v12, v15, v24, v30, v33, v36, v45, v51, v54, v57, v66, v72, v78, v79, v81;
    struct s_145565890_32 *v5;
    int32_t v20, v21, v41, v42, v62, v63, v86, v87;
    struct s_145565890_35 *v27;
    struct s_145565890_33 *v48;
    struct s_145565890_34 *v69;

    v1 = *(uint32_u *)&g_149f16058;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149f16050;
        v3 = 0;
        do {
            v4 = *(uint32_u *)(v2 + (v3 << 2));
            if (v4 == 0) goto continue_1455658c1;
            if ((v3 >> 26) & 1) break;
            v5 = *(ptr_u *)&g_14a9ec938;
            v6 = ctz32(v4) | ((uint32_t)v3 << 5);
            for (;;) {
                v7 = v5->f0x30_32;
                v8 = a1->f0x4_32;
                v9 = v6 & 0x1ffff;
                v10 = v9 * v5->f0x8_32 + v5->f0x0_64;
                v11 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v9 << 2)) & v7;
                if (v8 == a1->f0x0_32) {
                    sub_140fdaec0(a1, (v8 > 1 ? v8 >> 1 : 1) + v8);
                    v12 = a1->f0x4_32;
                    v5 = *(ptr_u *)&g_14a9ec938;
                } else {
                    v12 = v8;
                }
                v13 = (void *)a1->f0x8_64;
                a1->f0x4_32 = v12 + 1;
                if (v11 != v7) {
                    v10 = 0;
                }
                *(uint64_u *)(v13 + ((uint64_t)(uint32_t)v12 << 3)) = v10;
                v14 = *(ptr_u *)&g_149f16050;
                v15 = v6 >> 5;
                v16 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v6 & 0x1f) + 1)) & *(uint32_u *)(v14 + (v15 << 2));
                if (v16 == 0) {
                    v17 = *(uint32_u *)&g_149f16058 - 1;
                    for (;;) {
                        if (v17 == (uint32_t)v15) goto break_b4;
                        v15 = (uint32_t)v15 + 1;
                        v18 = *(uint32_u *)(v14 + (v15 << 2));
                        if (v18 != 0) {
                            v19 = v18;
                            break;
                        }
                    }
                } else {
                    v19 = v16;
                }
                v20 = (uint32_t)v15 << 5;
                v21 = ctz32(v19) | v20;
                if (v21 >= *(int32_u *)&g_149f1605c) goto break_b4;
                if (v20 <= -1) goto break_b4;
                v6 = v21;
            }
        continue_1455658c1:
            v3 = v3 + 1;
        } while (v1 != v3);
    }
break_b4:
    v22 = *(uint32_u *)&g_149f16078;
    if (v22 != 0) {
        v23 = *(ptr_u *)&g_149f16070;
        v24 = 0;
        do {
            v25 = *(uint32_u *)(v23 + (v24 << 2));
            if (v25 == 0) goto continue_1455658ea;
            if ((v24 >> 26) & 1) break;
            v26 = ctz32(v25) | ((uint32_t)v24 << 5);
            for (;;) {
                v27 = *(ptr_u *)&g_14abbe8c8;
                v28 = v26 & 0x1ffff;
                v29 = v27->f0x30_32;
                v30 = v28 * v27->f0x8_32 + v27->f0x0_64;
                v31 = a1->f0x4_32;
                v32 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & v29;
                if (v31 == a1->f0x0_32) {
                    sub_140fdaec0(a1, (v31 > 1 ? v31 >> 1 : 1) + v31);
                    v33 = a1->f0x4_32;
                } else {
                    v33 = v31;
                }
                v34 = (void *)a1->f0x8_64;
                a1->f0x4_32 = v33 + 1;
                *(uint64_u *)(v34 + ((uint64_t)(uint32_t)v33 << 3)) = v32 != v29 ? 0 : v30;
                v35 = *(ptr_u *)&g_149f16070;
                v36 = v26 >> 5;
                v37 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v26 & 0x1f) + 1)) & *(uint32_u *)(v35 + (v36 << 2));
                if (v37 == 0) {
                    v38 = *(uint32_u *)&g_149f16078 - 1;
                    for (;;) {
                        if (v38 == (uint32_t)v36) goto break_b8;
                        v36 = (uint32_t)v36 + 1;
                        v39 = *(uint32_u *)(v35 + (v36 << 2));
                        if (v39 != 0) {
                            v40 = v39;
                            break;
                        }
                    }
                } else {
                    v40 = v37;
                }
                v41 = (uint32_t)v36 << 5;
                v42 = ctz32(v40) | v41;
                if (v42 >= *(int32_u *)&g_149f1607c) goto break_b8;
                if (v41 <= -1) goto break_b8;
                v26 = v42;
            }
        continue_1455658ea:
            v24 = v24 + 1;
        } while (v22 != v24);
    }
break_b8:
    v43 = *(uint32_u *)&g_149f16098;
    if (v43 != 0) {
        v44 = *(ptr_u *)&g_149f16090;
        v45 = 0;
        do {
            v46 = *(uint32_u *)(v44 + (v45 << 2));
            if (v46 == 0) goto continue_145565913;
            if ((v45 >> 26) & 1) break;
            v47 = ctz32(v46) | ((uint32_t)v45 << 5);
            for (;;) {
                v48 = *(ptr_u *)&g_14abbe2e8;
                v49 = v47 & 0x1ffff;
                v50 = v48->f0x30_32;
                v51 = v49 * v48->f0x8_32 + v48->f0x0_64;
                v52 = a1->f0x4_32;
                v53 = *(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2)) & v50;
                if (v52 == a1->f0x0_32) {
                    sub_140fdaec0(a1, (v52 > 1 ? v52 >> 1 : 1) + v52);
                    v54 = a1->f0x4_32;
                } else {
                    v54 = v52;
                }
                v55 = (void *)a1->f0x8_64;
                a1->f0x4_32 = v54 + 1;
                if (v53 != v50) {
                    v51 = 0;
                }
                *(uint64_u *)(v55 + ((uint64_t)(uint32_t)v54 << 3)) = v51;
                v56 = *(ptr_u *)&g_149f16090;
                v57 = v47 >> 5;
                v58 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v47 & 0x1f) + 1)) & *(uint32_u *)(v56 + (v57 << 2));
                if (v58 == 0) {
                    v59 = *(uint32_u *)&g_149f16098 - 1;
                    for (;;) {
                        if (v59 == (uint32_t)v57) goto break_b12;
                        v57 = (uint32_t)v57 + 1;
                        v60 = *(uint32_u *)(v56 + (v57 << 2));
                        if (v60 != 0) {
                            v61 = v60;
                            break;
                        }
                    }
                } else {
                    v61 = v58;
                }
                v62 = (uint32_t)v57 << 5;
                v63 = ctz32(v61) | v62;
                if (v63 >= *(int32_u *)&g_149f1609c) goto break_b12;
                if (v62 <= -1) goto break_b12;
                v47 = v63;
            }
        continue_145565913:
            v45 = v45 + 1;
        } while (v43 != v45);
    }
break_b12:
    v64 = *(uint32_u *)&g_149f160b8;
    if (v64 == 0) {
        return;
    }
    v65 = *(ptr_u *)&g_149f160b0;
    v66 = 0;
    for (;;) {
        v67 = *(uint32_u *)(v65 + (v66 << 2));
        if (v67 != 0) break;
        v66 = v66 + 1;
        if (v64 == v66) {
            return;
        }
    }
    if ((v66 >> 26) & 1) {
        return;
    }
    v68 = ctz32(v67) | ((uint32_t)v66 << 5);
    do {
        v69 = *(ptr_u *)&g_14a9ec948;
        v70 = v68 & 0x1ffff;
        v71 = v69->f0x30_32;
        v72 = v70 * v69->f0x8_32 + v69->f0x0_64;
        v73 = a1->f0x4_32;
        v74 = *(uint32_u *)(v69->f0x28_64 + ((uint64_t)v70 << 2)) & v71;
        if (v73 == a1->f0x0_32) {
            v75 = (v73 > 1 ? v73 >> 1 : 1) + v73;
            v76 = (void *)sub_144d9c140(8, (uint64_t)v75 << 3);
            v77 = a1->f0x4_32;
            if (v77 != 0) {
                memcpy(v76, a1->f0x8_64, (uint64_t)v77 << 3);
            }
            v78 = a1->f0x8_64;
            if (v78 != 0) {
                sub_144d9c130(v78);
            }
            a1->f0x8_64 = (uint64_t)v76;
            a1->f0x0_32 = v75;
            v79 = a1->f0x4_32;
        } else {
            v79 = v73;
            v76 = (void *)a1->f0x8_64;
        }
        a1->f0x4_32 = v79 + 1;
        if (v74 != v71) {
            v72 = 0;
        }
        *(uint64_u *)(v76 + ((uint64_t)(uint32_t)v79 << 3)) = v72;
        v80 = *(ptr_u *)&g_149f160b0;
        v81 = v68 >> 5;
        v82 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v68 & 0x1f) + 1)) & *(uint32_u *)(v80 + (v81 << 2));
        if (v82 == 0) {
            v83 = *(uint32_u *)&g_149f160b8 - 1;
            for (;;) {
                if (v83 == (uint32_t)v81) {
                    return;
                }
                v81 = (uint32_t)v81 + 1;
                v84 = *(uint32_u *)(v80 + (v81 << 2));
                if (v84 != 0) {
                    v85 = v84;
                    break;
                }
            }
        } else {
            v85 = v82;
        }
        v86 = (uint32_t)v81 << 5;
        v87 = ctz32(v85) | v86;
        if (v87 >= *(int32_u *)&g_149f160bc) {
            return;
        }
        v68 = v87;
    } while (v86 > -1);
    return;
}
