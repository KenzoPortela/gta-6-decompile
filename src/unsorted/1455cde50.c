#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455cde50.h"
#include "unsorted/144438c00.h"

int32_t sub_1455cde50(struct s_1455cde50_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v5, v10, v15, v20, v25, v29, v30, v33, v38, v43, v48, v53, v58, v63;
    uint8_t v3, v8, v13, v18, v23, v28, v31, v36, v41, v46, v51, v56, v61;
    void *v4, *v6, *v9, *v11, *v14, *v16, *v19, *v21, *v24, *v26, *v32, *v34, *v37, *v39, *v42, *v44,
        *v47, *v49, *v52, *v54, *v57, *v59, *v62, *v64;
    float v7, v12, v17, v22, v27, v35, v40, v45, v50, v55, v60, v65;

    v1 = a1->f0xd0_32;
    if (v1 != 12) {
        if (v1 > 11) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        switch ((uint64_t)v1) {
        case 0:
            v3 = a1->f0xe8_8;
            if (v3 == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v4 = (void *)a1->f0xc0_64;
            v5 = 0;
            v2 = 0;
            do {
                v6 = v4 + v5;
                if ((*(uint8_t *)(v6 + 31) & 3) == 1) {
                    v7 = *(float_u *)(v6 + 32);
                    *(float_u *)(v6 + 36) = v7;
                    *(uint16_u *)(v6 + 28) = 0xffff;
                } else {
                    v7 = *(float_u *)(v6 + 36);
                }
                v5 = v5 + 80;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v7, -3.4028235e38f) | f32_unordered(v7, -3.4028235e38f)));
            } while ((uint64_t)((uint32_t)v3 << 4) * 5 != v5);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        case 1:
            v8 = a1->f0xe8_8;
            if (v8 == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v9 = (void *)a1->f0xc0_64;
            v10 = 0;
            v2 = 0;
            do {
                v11 = v9 + v10;
                if ((*(uint8_t *)(v11 + 31) & 3) != 1) {
                    v12 = *(float_u *)(v11 + 36);
                } else {
                    v12 = *(float_u *)(v11 + 32);
                    *(float_u *)(v11 + 36) = v12;
                    *(uint16_u *)(v11 + 28) = 0xffff;
                }
                v10 = v10 + 80;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v12, -3.4028235e38f) | f32_unordered(v12, -3.4028235e38f)));
            } while ((uint64_t)((uint32_t)v8 << 4) * 5 != v10);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        case 2:
            v13 = a1->f0xe8_8;
            if (v13 == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v14 = (void *)a1->f0xc0_64;
            v15 = 0;
            v2 = 0;
            do {
                v16 = v14 + v15;
                if ((*(uint8_t *)(v16 + 31) & 3) != 1) {
                    v17 = *(float_u *)(v16 + 36);
                } else {
                    v17 = *(float_u *)(v16 + 32);
                    *(float_u *)(v16 + 36) = v17;
                    *(uint16_u *)(v16 + 28) = 0xffff;
                }
                v15 = v15 + 80;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v17, 3.4028235e38f) | f32_unordered(v17, 3.4028235e38f)));
            } while ((uint64_t)((uint32_t)v13 << 4) * 5 != v15);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        case 3:
            v18 = a1->f0xe8_8;
            if (v18 == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v19 = (void *)a1->f0xc0_64;
            v20 = 0;
            v2 = 0;
            do {
                v21 = v19 + v20;
                if ((*(uint8_t *)(v21 + 31) & 3) != 1) {
                    v22 = *(float_u *)(v21 + 36);
                } else {
                    v22 = *(float_u *)(v21 + 32);
                    *(float_u *)(v21 + 36) = v22;
                    *(uint16_u *)(v21 + 28) = 0xffff;
                }
                v20 = v20 + 368;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v22, 3.4028235e38f) | f32_unordered(v22, 3.4028235e38f)));
            } while ((uint64_t)v18 * 368 != v20);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        case 4:
            v23 = a1->f0xe8_8;
            if (v23 == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v24 = (void *)a1->f0xc0_64;
            v25 = 0;
            v2 = 0;
            do {
                v26 = v24 + v25;
                if ((*(uint8_t *)(v26 + 31) & 3) != 1) {
                    v27 = *(float_u *)(v26 + 36);
                } else {
                    v27 = *(float_u *)(v26 + 32);
                    *(float_u *)(v26 + 36) = v27;
                    *(uint16_u *)(v26 + 28) = 0xffff;
                }
                v25 = v25 + 96;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v27, 3.4028235e38f) | f32_unordered(v27, 3.4028235e38f)));
            } while ((uint64_t)((uint32_t)v23 << 5) * 3 != v25);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        case 5:
            v28 = a1->f0xe8_8;
            if (v28 != 0) {
                v29 = a1->f0xc0_64;
                v2 = 0;
                v30 = (uint64_t)v28 * 240;
                do {
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_1455cde50(v29));
                    v29 = v29 + 240;
                    v30 = v30 - 240;
                } while (v30 != 0);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            break;
        case 6:
            v31 = a1->f0xe8_8;
            if (v31 == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v32 = (void *)a1->f0xc0_64;
            v33 = 0;
            v2 = 0;
            do {
                v34 = v32 + v33;
                if ((*(uint8_t *)(v34 + 31) & 3) == 1) {
                    v35 = *(float_u *)(v34 + 32);
                    *(float_u *)(v34 + 36) = v35;
                    *(uint16_u *)(v34 + 28) = 0xffff;
                } else {
                    v35 = *(float_u *)(v34 + 36);
                }
                v33 = v33 + 112;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v35, -3.4028235e38f) | f32_unordered(v35, -3.4028235e38f)));
            } while ((uint64_t)v31 * 112 != v33);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        case 7:
            v36 = a1->f0xe8_8;
            if (v36 == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v37 = (void *)a1->f0xc0_64;
            v38 = 0;
            v2 = 0;
            do {
                v39 = v37 + v38;
                if ((*(uint8_t *)(v39 + 31) & 3) != 1) {
                    v40 = *(float_u *)(v39 + 36);
                } else {
                    v40 = *(float_u *)(v39 + 32);
                    *(float_u *)(v39 + 36) = v40;
                    *(uint16_u *)(v39 + 28) = 0xffff;
                }
                v38 = v38 + 112;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v40, -3.4028235e38f) | f32_unordered(v40, -3.4028235e38f)));
            } while ((uint64_t)v36 * 112 != v38);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        case 8:
            v41 = a1->f0xe8_8;
            if (v41 == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v42 = (void *)a1->f0xc0_64;
            v43 = 0;
            v2 = 0;
            do {
                v44 = v42 + v43;
                if ((*(uint8_t *)(v44 + 31) & 3) != 1) {
                    v45 = *(float_u *)(v44 + 36);
                } else {
                    v45 = *(float_u *)(v44 + 32);
                    *(float_u *)(v44 + 36) = v45;
                    *(uint16_u *)(v44 + 28) = 0xffff;
                }
                v43 = v43 + 96;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v45, -3.4028235e38f) | f32_unordered(v45, -3.4028235e38f)));
            } while ((uint64_t)((uint32_t)v41 << 5) * 3 != v43);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        case 9:
            v46 = a1->f0xe8_8;
            if (v46 == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v47 = (void *)a1->f0xc0_64;
            v48 = 0;
            v2 = 0;
            do {
                v49 = v47 + v48;
                if ((*(uint8_t *)(v49 + 31) & 3) == 1) {
                    v50 = *(float_u *)(v49 + 32);
                    *(float_u *)(v49 + 36) = v50;
                    *(uint16_u *)(v49 + 28) = 0xffff;
                } else {
                    v50 = *(float_u *)(v49 + 36);
                }
                v48 = v48 + 96;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v50, -3.4028235e38f) | f32_unordered(v50, -3.4028235e38f)));
            } while ((uint64_t)((uint32_t)v46 << 5) * 3 != v48);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        case 10:
            v51 = a1->f0xe8_8;
            if (v51 == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v52 = (void *)a1->f0xc0_64;
            v53 = 0;
            v2 = 0;
            do {
                v54 = v52 + v53;
                if ((*(uint8_t *)(v54 + 31) & 3) != 1) {
                    v55 = *(float_u *)(v54 + 36);
                } else {
                    v55 = *(float_u *)(v54 + 32);
                    *(float_u *)(v54 + 36) = v55;
                    *(uint16_u *)(v54 + 28) = 0xffff;
                }
                v53 = v53 + 192;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v55, -3.4028235e38f) | f32_unordered(v55, -3.4028235e38f)));
            } while ((uint64_t)((uint32_t)v51 << 6) * 3 != v53);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        case 11:
            v56 = a1->f0xe8_8;
            if (v56 == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v57 = (void *)a1->f0xc0_64;
            v58 = 0;
            v2 = 0;
            do {
                v59 = v57 + v58;
                if ((*(uint8_t *)(v59 + 31) & 3) != 1) {
                    v60 = *(float_u *)(v59 + 36);
                } else {
                    v60 = *(float_u *)(v59 + 32);
                    *(float_u *)(v59 + 36) = v60;
                    *(uint16_u *)(v59 + 28) = 0xffff;
                }
                v58 = v58 + 272;
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v60, -3.4028235e38f) | f32_unordered(v60, -3.4028235e38f)));
            } while ((uint64_t)v56 * 272 != v58);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        default:
            __unreachable();
        }
    } else {
        v61 = a1->f0xe8_8;
        if (v61 == 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v62 = (void *)a1->f0xc0_64;
        v63 = 0;
        v2 = 0;
        for (;;) {
            v64 = v62 + v63;
            if ((*(uint8_t *)(v64 + 31) & 3) == 1) {
                v65 = *(float_u *)(v64 + 32);
                *(float_u *)(v64 + 36) = v65;
                *(uint16_u *)(v64 + 28) = 0xffff;
            } else {
                v65 = *(float_u *)(v64 + 36);
            }
            v63 = v63 + 128;
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (f32_lessgreater(v65, 3.4028235e38f) | f32_unordered(v65, 3.4028235e38f)));
            if ((uint32_t)v61 << 7 == v63) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
