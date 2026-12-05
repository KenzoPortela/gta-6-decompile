#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413504d0.h"
#include "unsorted/140040480.h"
#include "unsorted/140049600.h"
#include "unsorted/140770200.h"
#include "unsorted/1409c5770.h"

void class_1463e10a0::vf9(struct s_140040480_32 *a2)
{
    uint64_t rbp;
    struct s_1413504d0_32 *v1;
    uint16_t v2, v17, v31, v32, v46, v47, v48;
    uint32_t v3, v4, v8, v13, v14, v15, v18, v19, v22, v27, v28, v29, v33, v34, v38, v43, v44, v45, v51,
        v52, v53, v54, v58, v63, v64, v65;
    void *v5, *v6, *v9, *v10, *v20, *v21, *v23, *v24, *v35, *v36, *v39, *v40, *v55, *v56, *v59, *v60;
    uint64_t v7, v11, v12, v16, v25, v26, v37, v41, v42, v57, v61, v62;
    struct s_1413504d0_33 *v30;
    struct s_1413504d0_34 *v49;
    bool v50;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe1180));
    if (v1 == NULL) {
        v2 = 0xffff;
    } else {
        v3 = this->f0x14_32;
        if (v3 == 0) {
            v2 = 0xffff;
        } else if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v4 = v1->f0x14_32;
            if (v4 == 0) {
                v2 = 0xffff;
            } else {
                v5 = (void *)v1->f0x18_64;
                v6 = *(ptr_u *)&g_14ab83ec0;
                v7 = 0;
                while ((v8 = *(uint32_u *)(((char *)(v5)) + (v7 << 2)), *(uint32_u *)((v8 == 0 ? (uint64_t)v8 : (uint64_t)v6 + v8) + 32) != v3)) {
                    v7 = v7 + 1;
                    if (v4 == v7) {
                        v2 = 0xffff;
                        goto L_b17;
                    }
                }
                v2 = v7;
            }
        } else {
            v9 = (void *)v1->f0x18_64;
            v10 = *(ptr_u *)&g_14ab83ec0;
            v11 = 0;
            v12 = v1->f0x14_32 - 1;
            for (;;) {
                v13 = (uint32_t)(v11 + v12) >> 1;
                v14 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 2));
                v15 = *(uint32_u *)((v14 == 0 ? (uint64_t)v14 : (uint64_t)v10 + v14) + 32);
                if (v15 == v3) break;
                if (v15 > v3) {
                    v12 = v13 - 1;
                } else {
                    v11 = v13 + 1;
                }
                if ((uint32_t)v11 > (uint32_t)v12) {
                    rbp = v15;
                    v2 = 0xffff;
                    goto L_b17;
                }
            }
            rbp = v15;
            v2 = v13;
        }
    }
L_b17:
    v16 = *(uint64_u *)&g_14a922f70;
    if (v16 == 0) {
        v17 = 0xffff;
    } else {
        v18 = this->f0x18_32;
        if (v18 == 0) {
            v17 = 0xffff;
        } else if (*(uint8_t *)(v16 + 32) != 1 || *(uint8_t *)(v16 + 33) == 1) {
            v19 = *(uint32_u *)(v16 + 20);
            if (v19 == 0) {
                v17 = 0xffff;
            } else {
                v20 = *(ptr_u *)(v16 + 24);
                v21 = *(ptr_u *)&g_14ab83ec0;
                v16 = 0;
                while ((v22 = *(uint32_u *)(((char *)(v20)) + (v16 << 2)), *(uint32_u *)((v22 == 0 ? (uint64_t)v22 : (uint64_t)v21 + v22) + 32) != v18)) {
                    v16 = v16 + 1;
                    if (v19 == v16) {
                        v17 = 0xffff;
                        goto L_b34;
                    }
                }
                v17 = v16;
            }
        } else {
            v23 = *(ptr_u *)(v16 + 24);
            v24 = *(ptr_u *)&g_14ab83ec0;
            v25 = 0;
            v26 = *(uint32_u *)(v16 + 20) - 1;
            for (;;) {
                v27 = (uint32_t)(v25 + v26) >> 1;
                v28 = *(uint32_u *)(((char *)(v23)) + ((uint64_t)v27 << 2));
                v29 = *(uint32_u *)((v28 == 0 ? (uint64_t)v28 : (uint64_t)v24 + v28) + 32);
                if (v29 == v18) break;
                if (v29 > v18) {
                    v26 = v27 - 1;
                } else {
                    v25 = v27 + 1;
                }
                if ((uint32_t)v25 > (uint32_t)v26) {
                    rbp = v29;
                    v16 = (uint64_t)v23;
                    v17 = 0xffff;
                    goto L_b34;
                }
            }
            rbp = v29;
            v16 = (uint64_t)v23;
            v17 = v27;
        }
    }
L_b34:
    v30 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe1150));
    v31 = 0xffff;
    if (v30 == NULL) {
        v32 = 0xffff;
    } else {
        v33 = this->f0x1c_32;
        if (v33 == 0) {
            v32 = 0xffff;
        } else if (v30->f0x20_8 != 1 || v30->f0x21_8 == 1) {
            v34 = v30->f0x14_32;
            if (v34 == 0) {
                v32 = 0xffff;
            } else {
                v35 = (void *)v30->f0x18_64;
                v36 = *(ptr_u *)&g_14ab83ec0;
                v37 = 0;
                while ((v38 = *(uint32_u *)(((char *)(v35)) + (v37 << 2)), *(uint32_u *)((v38 == 0 ? (uint64_t)v38 : (uint64_t)v36 + v38) + 32) != v33)) {
                    v37 = v37 + 1;
                    if (v34 == v37) {
                        v32 = 0xffff;
                        v31 = 0xffff;
                        goto L_b52;
                    }
                }
                v32 = v37;
                v31 = 0xffff;
            }
        } else {
            v39 = (void *)v30->f0x18_64;
            v40 = *(ptr_u *)&g_14ab83ec0;
            v41 = 0;
            v42 = v30->f0x14_32 - 1;
            for (;;) {
                v43 = (uint32_t)(v41 + v42) >> 1;
                v44 = *(uint32_u *)(((char *)(v39)) + ((uint64_t)v43 << 2));
                v45 = *(uint32_u *)((v44 == 0 ? (uint64_t)v44 : (uint64_t)v40 + v44) + 32);
                if (v45 == v33) break;
                if (v45 > v33) {
                    v42 = v43 - 1;
                } else {
                    v41 = v43 + 1;
                }
                if ((uint32_t)v41 > (uint32_t)v42) {
                    v32 = 0xffff;
                    v31 = 0xffff;
                    goto L_b52;
                }
            }
            v32 = v43;
            v31 = 0xffff;
        }
    }
L_b52:
    v46 = this->f0x28_16;
    v47 = this->f0x2a_16;
    v48 = this->f0x2c_16;
    v49 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe1148));
    if (v49 == NULL) {
        v50 = v46 != v2;
        v51 = v47 == v17 ? (uint32_t)v50 : (uint32_t)((uint64_t)v50 + 2);
        v52 = v48 == v32 ? v51 : v51 + 4;
        a2->f0x24_32 = this->f0x2e_16 == v31 ? v52 : v52 + 8;
        return;
    }
    v53 = this->f0x20_32;
    if (v53 == 0) {
        v31 = 0xffff;
        v50 = v46 != v2;
        v51 = v47 == v17 ? (uint32_t)v50 : (uint32_t)((uint64_t)v50 + 2);
        v52 = v48 == v32 ? v51 : v51 + 4;
        a2->f0x24_32 = this->f0x2e_16 == v31 ? v52 : v52 + 8;
        return;
    }
    if (v49->f0x20_8 != 1 || v49->f0x21_8 == 1) {
        v54 = v49->f0x14_32;
        if (v54 == 0) {
            v31 = 0xffff;
            v50 = v46 != v2;
            v51 = v47 == v17 ? (uint32_t)v50 : (uint32_t)((uint64_t)v50 + 2);
            v52 = v48 == v32 ? v51 : v51 + 4;
            a2->f0x24_32 = this->f0x2e_16 == v31 ? v52 : v52 + 8;
            return;
        }
        v55 = (void *)v49->f0x18_64;
        v56 = *(ptr_u *)&g_14ab83ec0;
        v57 = 0;
        while ((v58 = *(uint32_u *)(((char *)(v55)) + (v57 << 2)), *(uint32_u *)((v58 == 0 ? (uint64_t)v58 : (uint64_t)v56 + v58) + 32) != v53)) {
            v57 = v57 + 1;
            if (v54 == v57) {
                v31 = 0xffff;
                v50 = v46 != v2;
                v51 = v47 == v17 ? (uint32_t)v50 : (uint32_t)((uint64_t)v50 + 2);
                v52 = v48 == v32 ? v51 : v51 + 4;
                a2->f0x24_32 = this->f0x2e_16 == v31 ? v52 : v52 + 8;
                return;
            }
        }
        v31 = v57;
    } else {
        v59 = (void *)v49->f0x18_64;
        v60 = *(ptr_u *)&g_14ab83ec0;
        v61 = 0;
        v62 = v49->f0x14_32 - 1;
        for (;;) {
            v63 = (uint32_t)(v61 + v62) >> 1;
            v64 = *(uint32_u *)(((char *)(v59)) + ((uint64_t)v63 << 2));
            v65 = *(uint32_u *)((v64 == 0 ? (uint64_t)v64 : (uint64_t)v60 + v64) + 32);
            if (v65 == v53) break;
            if (v65 > v53) {
                v62 = v63 - 1;
            } else {
                v61 = v63 + 1;
            }
            if ((uint32_t)v61 > (uint32_t)v62) {
                v31 = 0xffff;
                v50 = v46 != v2;
                v51 = v47 == v17 ? (uint32_t)v50 : (uint32_t)((uint64_t)v50 + 2);
                v52 = v48 == v32 ? v51 : v51 + 4;
                a2->f0x24_32 = this->f0x2e_16 == v31 ? v52 : v52 + 8;
                return;
            }
        }
        v31 = v63;
    }
    v50 = v46 != v2;
    v51 = v47 == v17 ? (uint32_t)v50 : (uint32_t)((uint64_t)v50 + 2);
    v52 = v48 == v32 ? v51 : v51 + 4;
    a2->f0x24_32 = this->f0x2e_16 == v31 ? v52 : v52 + 8;
    return;
}
