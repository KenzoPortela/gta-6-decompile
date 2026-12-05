#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d65750.h"
#include "unsorted/140004b40.h"
#include "unsorted/140049600.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/141f765a0.h"
#include "unsorted/141f765d0.h"
#include "unsorted/142475aa0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_141d65750(struct s_141d65750_0 *a1, struct s_141d65750_1 *a2, struct s_141d65750_2 *a3, struct s_141d65750_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_141d65750_32 *v1;
    bool v2, v19, v40;
    uint64_t v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25,
        v26, v27, v30, v31, v32, v33, v35, v37, v38, v44, v45, v59, v60, v63, v64, v66, v70, v71;
    uint8_t v4, v5, v6, v36, v56, v57, v58;
    uint32_t v28, v29, v39, v42, v50, v51, v52, v53, v54, v61, v62, v67, v68, v69, v72;
    void *v34, *v41, *v43, *v65;
    struct s_141d65750_33 *v46;
    struct s_141d65750_34 *v47;
    struct s_141d65750_35 *v48;
    struct s_141d65750_36 *v49;
    struct s_142476d40_1 *v55;
    uint8_t local_b8[104];
    uint64_t local_48;

    v1 = (struct s_141d65750_32 *)a5;
    *(ptr_u *)&local_b8[64] = a1;
    *(ptr_u *)&local_b8[72] = a2;
    *(ptr_u *)&local_b8[80] = a3;
    *(ptr_u *)&local_b8[88] = a4;
    *(ptr_u *)&local_b8[96] = v1;
    v2 = ((a4 != NULL) & (v1 != NULL)) != 0;
    v3 = v2 ? (uint64_t)35 : 4;
    if (a1 == NULL) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = a1->f0x18_64;
        v8 = a1->f0x50_64;
        v9 = ((v3 + 0x651e95c4d06fbfb1) ^ v7) * 0x9ddfea08eb382d69;
        v10 = ((v9 >> 47) ^ (v7 ^ v9)) * 0x9ddfea08eb382d69;
        v3 = ((v10 >> 47) ^ v10) * 0x9ddfea08eb382d69;
        v4 = (uint8_t)(v8 >> 47) & 7;
        v5 = (uint8_t)(v8 >> 58) & 0xf;
        v6 = (uint8_t)(v8 >> 53) & 7;
    }
    *(ptr_u *)&local_b8[48] = a1;
    *(ptr_u *)&local_b8[40] = a3;
    *(ptr_u *)&local_b8[56] = a2;
    if (a2 != NULL) {
        v11 = a2->f0x18_64;
        v12 = a2->f0x50_64;
        v13 = ((v3 + 0x651e95c4d06fbfb1) ^ v11) * 0x9ddfea08eb382d69;
        v14 = ((v13 >> 47) ^ (v11 ^ v13)) * 0x9ddfea08eb382d69;
        a3 = ((struct s_141d65750_0 *)(*(ptr_u *)&local_b8[40]));
        v3 = ((v14 >> 47) ^ v14) * 0x9ddfea08eb382d69;
        v4 = ((uint8_t)(v12 >> 47) & 7) | v4;
        v5 = ((uint8_t)(v12 >> 58) & 0xf) | v5;
        v6 = ((uint8_t)(v12 >> 53) & 7) | v6;
    }
    if (a3 != NULL) {
        v15 = a3->f0x18_64;
        v16 = a3->f0x50_64;
        v17 = ((v3 + 0x651e95c4d06fbfb1) ^ v15) * 0x9ddfea08eb382d69;
        v18 = ((v17 >> 47) ^ (v15 ^ v17)) * 0x9ddfea08eb382d69;
        v3 = ((v18 >> 47) ^ v18) * 0x9ddfea08eb382d69;
        v4 = ((uint8_t)(v16 >> 47) & 7) | v4;
        v5 = ((uint8_t)(v16 >> 58) & 0xf) | v5;
        v6 = ((uint8_t)(v16 >> 53) & 7) | v6;
    }
    v19 = a4 == NULL;
    if (!v19) {
        v20 = a4->f0x18_64;
        v21 = a4->f0x50_64;
        v22 = ((v3 + 0x651e95c4d06fbfb1) ^ v20) * 0x9ddfea08eb382d69;
        v23 = ((v22 >> 47) ^ (v20 ^ v22)) * 0x9ddfea08eb382d69;
        v3 = ((v23 >> 47) ^ v23) * 0x9ddfea08eb382d69;
        v4 = ((uint8_t)(v21 >> 47) & 7) | v4;
        v5 = ((uint8_t)(v21 >> 58) & 0xf) | v5;
        v6 = ((uint8_t)(v21 >> 53) & 7) | v6;
    }
    if (v1 != NULL) {
        v24 = v1->f0x18_64;
        v25 = ((v3 + 0x651e95c4d06fbfb1) ^ v24) * 0x9ddfea08eb382d69;
        v26 = ((v25 >> 47) ^ (v24 ^ v25)) * 0x9ddfea08eb382d69;
        v27 = v1->f0x50_64;
        v3 = ((v26 >> 47) ^ v26) * 0x9ddfea08eb382d69;
        v5 = ((uint8_t)(v27 >> 58) & 0xf) | v5;
        v6 = ((uint8_t)(v27 >> 53) & 7) | v6;
        v4 = ((uint8_t)(v27 >> 47) & 7) | v4;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1475d5968)));
    v28 = *(uint32_u *)&g_1475d5998;
    if (v28 != 0 && v3 != 0) {
        v29 = v28 - 1;
        v30 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
        v31 = *(uint64_u *)&g_1475d59a0;
        v32 = ((v30 >> 33) ^ v30) * 0xc4ceb9fe1a85ec53;
        v33 = ((uint32_t)(v32 >> 33) ^ (uint32_t)v32) & v29;
        v34 = (void *)(v31 + (v33 << 4));
        v35 = *(uint64_u *)v34;
        v36 = v35 != 0;
        if (v35 != 0 && v35 != v3) {
            do {
                v33 = (uint32_t)(((v33 << 4) + (v31 + 16) - v31) >> 4) & v29;
                v37 = v33 << 4;
                v34 = (void *)(v31 + v37);
                v38 = *(uint64_u *)v34;
                v36 = v38 != 0;
            } while (v38 != 0 && v38 != v3);
        }
        if (v36 != 0) {
            v39 = ((uint64_t)v34 - v31) >> 4;
            for (;;) {
                v40 = v28 == v39;
                if (v40) break;
                v41 = (void *)(v31 + ((uint64_t)v39 << 4));
                if (*(uint64_u *)v41 == 0) goto continue_141d65cda;
                if (v40) break;
                v42 = *(uint32_u *)(((char *)(v41)) + 8);
                v43 = (void *)(*(uint64_u *)&g_14ab83ec0 + v42);
                v44 = (v42 != 0 ? (uint64_t)v43 : (uint64_t)v42) + 112;
                *(uint32_u *)v44 = *(uint32_u *)v44 + 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475d5968)));
                return (uint64_t)v43;
            continue_141d65cda:
                v39 = v39 + 1;
            }
        }
    }
    v45 = a6;
    sub_141f765a0(&local_48);
    v43 = (void *)local_48;
    v46 = ((struct s_141d65750_33 *)(*(ptr_u *)&local_b8[48]));
    v47 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)&local_b8[56]));
    v48 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)&local_b8[40]));
    v49 = (struct s_141d65750_36 *)a5;
    *(ptr_u *)(((char *)(v43)) + 8) = v46;
    *(ptr_u *)(((char *)(v43)) + 16) = v47;
    *(ptr_u *)(((char *)(v43)) + 24) = v48;
    *(ptr_u *)(((char *)(v43)) + 32) = a4;
    *(ptr_u *)(((char *)(v43)) + 40) = v49;
    *(uint64_u *)(((char *)(v43)) + 96) = v45;
    *(uint64_u *)(((char *)(v43)) + 112) = 1;
    *(uint8_t *)(((char *)(v43)) + 120) = 5;
    *(uint64_u *)(((char *)(v43)) + 104) = v3;
    if (v46 == NULL) {
        v50 = 0;
    } else {
        v51 = v46->f0x28_32;
        *(uint32_u *)(((char *)(v43)) + 116) = v51;
        v50 = v51;
    }
    if (v47 != NULL) {
        v52 = v50 | v47->f0x28_32;
        *(uint32_u *)(((char *)(v43)) + 116) = v52;
        v50 = v52;
    }
    if (v48 != NULL) {
        v53 = v50 | v48->f0x28_32;
        *(uint32_u *)(((char *)(v43)) + 116) = v53;
        v50 = v53;
    }
    if (!v19) {
        v54 = v50 | a4->f0x28_32;
        *(uint32_u *)(((char *)(v43)) + 116) = v54;
        v50 = v54;
    }
    v55 = (struct s_142476d40_1 *)a7;
    if (v49 != NULL) {
        *(uint32_u *)(((char *)(v43)) + 116) = v50 | v49->f0x28_32;
    }
    *(uint8_t *)(((char *)(v43)) + 121) = v2 ? (uint32_t)35 : 4;
    sub_142476d40(((struct s_142476d40_0 *)(((char *)(v43)) + 48)), v55, v5, v6, v4);
    v56 = *(uint8_t *)(((char *)(v43)) + 120);
    if (v56 != 0) {
        v57 = v56;
        for (;;) {
            if (*(uint64_u *)(local_b8 + ((uint64_t)((uint32_t)v57 - 1) << 3) + 64) != 0) break;
            v58 = v57 - 1;
            *(uint8_t *)(((char *)(v43)) + 120) = v58;
            if (v57 != 1) {
                v57 = v58;
            } else {
                break;
            }
        }
    }
    if ((uint8_t)((struct class_1461ecd80 *)(v43))->sub_142476e20() == 0) {
        VCALL(v43, 0)(v43, 1);
        v43 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475d5968)));
        return (uint64_t)v43;
    }
    v59 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
    v60 = ((v59 >> 33) ^ v59) * 0xc4ceb9fe1a85ec53;
    for (;;) {
        v61 = *(uint32_u *)&g_1475d5998;
        if (v61 == 0) goto continue_b42;
        v62 = v61 - 1;
        v63 = *(uint64_u *)&g_1475d59a0;
        v64 = v62 & ((uint32_t)(v60 >> 33) ^ (uint32_t)v60);
        v65 = (void *)(v63 + (v64 << 4));
        v66 = *(uint64_u *)v65;
        if (v66 != v3) {
            while (v66 != 0) {
                v64 = (uint32_t)(((uint64_t)v65 - v63 + 16) >> 4) & v62;
                v65 = (void *)(v63 + (v64 << 4));
                v66 = *(uint64_u *)v65;
                if (v66 == v3) goto L_b59;
            }
            v67 = *(uint32_u *)&g_1475d599c;
            if (v67 == v61 * 75 / 100) goto continue_b42;
            *(uint64_u *)v65 = v3;
            *(uint32_u *)&g_1475d599c = v67 + 1;
            v68 = ((uint64_t)v65 - v63) >> 4;
            for (;;) {
                if (v61 == v68) {
                    v69 = v61;
                    break;
                }
                v70 = v68;
                if (*(uint64_u *)(v63 + (v70 << 4)) == 0) goto continue_141d65c7e;
                *(uint32_u *)(v63 + ((uint64_t)(uint32_t)v70 << 4) + 8) = (uint32_t)(uint64_t)v43 - *(uint32_u *)&g_14ab83ec0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475d5968)));
                return (uint64_t)v43;
            continue_141d65c7e:
                v68 = v68 + 1;
            }
            *(uint32_u *)(v63 + ((uint64_t)v69 << 4) + 8) = (uint32_t)(uint64_t)v43 - *(uint32_u *)&g_14ab83ec0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475d5968)));
            return (uint64_t)v43;
        }
        for (;;) {
        L_b59:
            if (v61 == (uint32_t)v64) break;
            v71 = (uint32_t)v64;
            if (*(uint64_u *)(v63 + (v71 << 4)) == 0) goto continue_141d65d0f;
            *(uint32_u *)(v63 + ((uint64_t)(uint32_t)v71 << 4) + 8) = (uint32_t)(uint64_t)v43 - *(uint32_u *)&g_14ab83ec0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475d5968)));
            return (uint64_t)v43;
        continue_141d65d0f:
            v64 = (uint32_t)v64 + 1;
        }
        v72 = v61;
        *(uint32_u *)(v63 + ((uint64_t)v72 << 4) + 8) = (uint32_t)(uint64_t)v43 - *(uint32_u *)&g_14ab83ec0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1475d5968)));
        return (uint64_t)v43;
    continue_b42:
        sub_141f765d0(v61 << 1);
    }
}
