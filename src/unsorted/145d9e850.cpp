#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d9e850.h"
#include "unsorted/1416500f0.h"

int32_t class_146526900::vf2(uint64_t a2)
{
    struct class_146526900 *self = this;
    uint64_t r8;
    uint8_t v1, v2, v4, v6, v9, v11, v13, v14, v15, v16, v17, v18, v20, v23, v26, v28, v30, v31, v32,
        v33, v34, v35, v37, v40, v43, v45, v47, v48, v49, v50, v51, v52, v54, v57, v60, v62, v64, v65,
        v66, v67;
    uint64_t v3, v5, v8, v19, v21, v22, v25, v36, v38, v39, v42, v53, v55, v56, v59;
    bool v7, v10, v12, v24, v27, v29, v41, v44, v46, v58, v61, v63;

    self->f0x1c3e0_8 = 1;
    if ((uint8_t)(self->f0xed_8 - 3) < 2) {
        self->f0x28_32 = 0;
        self->f0xed_8 = 0;
        self->f0xee_8 = 0;
        self->f0xd8_64 = 0x1ffff0001ffff;
    }
    v1 = self->f0xed_8;
    self->f0xed_8 = v1 == 0 ? 1 : v1;
    if ((uint8_t)-v1 != 0) {
        v2 = self->f0xed_8;
        if (v2 == 0) {
            v3 = v2;
        } else {
            v4 = (v2 & 0xfb) - 1;
            if (v4 > 1) goto L_b2;
            v3 = v4;
        }
        do {
            v5 = (r8 & 0xffffffffffffff00) | 1;
            v6 = self->f0xed_8;
            v7 = v6 == 2;
            self->f0xed_8 = v7 ? 4 : v6;
            v8 = v7 ? (v3 & 0xffffffffffffff00) | 2 : (v3 & 0xffffffffffffff00) | v6;
            if (!v7) {
                v9 = self->f0xed_8;
                v10 = v9 == 3;
                self->f0xed_8 = v10 ? 4 : v9;
                v8 = v10 ? (v8 & 0xffffffffffffff00) | 3 : (v8 & 0xffffffffffffff00) | v9;
                if (!v10) {
                    v11 = self->f0xed_8;
                    v12 = v11 == 5;
                    self->f0xed_8 = v12 ? 4 : v11;
                    v8 = v12 ? (v8 & 0xffffffffffffff00) | 5 : (v8 & 0xffffffffffffff00) | v11;
                    v5 = (r8 & 0xffffffffffffff00) | (uint8_t)v12;
                }
            }
            v13 = (uint8_t)v8 == 3;
            v14 = ((uint8_t)v5 ^ 1) | v13;
            if (v14 != 0) {
                v3 = (v8 & 0xffffffffffffff00) | v13;
            } else {
                self->f0x28_32 = 0;
                v15 = self->f0xed_8;
                self->f0xed_8 = 0;
                self->f0xee_8 = 0;
                self->f0xd8_64 = 0x1ffff0001ffff;
                v3 = v15;
            }
            r8 = (v5 & 0xffffffffffffff00) | v14;
        } while (self->f0xed_8 != 0);
        v16 = self->f0xed_8;
        self->f0xed_8 = v16 == 0 ? 1 : v16;
    }
L_b2:
    VCALL(&self->f0x20_64, 1)(((char *)((void *)self)) + 32, 1);
    self->f0x28_64 = 0xa00000000;
    self->f0xed_8 = 0;
    self->f0xee_8 = 0;
    self->f0xd8_64 = 0x1ffff0001ffff;
    if ((uint8_t)(self->f0x71dd_8 - 3) < 2) {
        self->f0x7118_32 = 0;
        self->f0x71dd_8 = 0;
        self->f0x71de_8 = 0;
        self->f0x71c8_64 = 0x1ffff0001ffff;
    }
    v17 = self->f0x71dd_8;
    self->f0x71dd_8 = v17 == 0 ? 1 : v17;
    if ((uint8_t)-v17 != 0) {
        v18 = self->f0x71dd_8;
        if (v18 == 0) {
            v19 = v18;
        } else {
            v20 = (v18 & 0xfb) - 1;
            if (v20 > 1) goto L_b4;
            v19 = v20;
        }
        v21 = __clobbered_r8;
        do {
            v22 = (v21 & 0xffffffffffffff00) | 1;
            v23 = self->f0x71dd_8;
            v24 = v23 == 2;
            self->f0x71dd_8 = v24 ? 4 : v23;
            v25 = v24 ? (v19 & 0xffffffffffffff00) | 2 : (v19 & 0xffffffffffffff00) | v23;
            if (!v24) {
                v26 = self->f0x71dd_8;
                v27 = v26 == 3;
                self->f0x71dd_8 = v27 ? 4 : v26;
                v25 = v27 ? (v25 & 0xffffffffffffff00) | 3 : (v25 & 0xffffffffffffff00) | v26;
                if (!v27) {
                    v28 = self->f0x71dd_8;
                    v29 = v28 == 5;
                    self->f0x71dd_8 = v29 ? 4 : v28;
                    v25 = v29 ? (v25 & 0xffffffffffffff00) | 5 : (v25 & 0xffffffffffffff00) | v28;
                    v22 = (v21 & 0xffffffffffffff00) | (uint8_t)v29;
                }
            }
            v30 = (uint8_t)v25 == 3;
            v31 = ((uint8_t)v22 ^ 1) | v30;
            if (v31 != 0) {
                v19 = (v25 & 0xffffffffffffff00) | v30;
            } else {
                self->f0x7118_32 = 0;
                v32 = self->f0x71dd_8;
                self->f0x71dd_8 = 0;
                self->f0x71de_8 = 0;
                self->f0x71c8_64 = 0x1ffff0001ffff;
                v19 = v32;
            }
            v21 = (v22 & 0xffffffffffffff00) | v31;
        } while (self->f0x71dd_8 != 0);
        v33 = self->f0x71dd_8;
        self->f0x71dd_8 = v33 == 0 ? 1 : v33;
    }
L_b4:
    VCALL(&self->f0x7110_64, 1)(((char *)((void *)self)) + 0x7110, 1);
    self->f0x7118_64 = 0xa00000000;
    self->f0x71dd_8 = 0;
    self->f0x71de_8 = 0;
    self->f0x71c8_64 = 0x1ffff0001ffff;
    if ((uint8_t)(self->f0xe2cd_8 - 3) < 2) {
        self->f0xe208_32 = 0;
        self->f0xe2cd_8 = 0;
        self->f0xe2ce_8 = 0;
        self->f0xe2b8_64 = 0x1ffff0001ffff;
    }
    v34 = self->f0xe2cd_8;
    self->f0xe2cd_8 = v34 == 0 ? 1 : v34;
    if ((uint8_t)-v34 != 0) {
        v35 = self->f0xe2cd_8;
        if (v35 == 0) {
            v36 = v35;
        } else {
            v37 = (v35 & 0xfb) - 1;
            if (v37 > 1) goto L_b6;
            v36 = v37;
        }
        v38 = __clobbered_r8;
        do {
            v39 = (v38 & 0xffffffffffffff00) | 1;
            v40 = self->f0xe2cd_8;
            v41 = v40 == 2;
            self->f0xe2cd_8 = v41 ? 4 : v40;
            v42 = v41 ? (v36 & 0xffffffffffffff00) | 2 : (v36 & 0xffffffffffffff00) | v40;
            if (!v41) {
                v43 = self->f0xe2cd_8;
                v44 = v43 == 3;
                self->f0xe2cd_8 = v44 ? 4 : v43;
                v42 = v44 ? (v42 & 0xffffffffffffff00) | 3 : (v42 & 0xffffffffffffff00) | v43;
                if (!v44) {
                    v45 = self->f0xe2cd_8;
                    v46 = v45 == 5;
                    self->f0xe2cd_8 = v46 ? 4 : v45;
                    v42 = v46 ? (v42 & 0xffffffffffffff00) | 5 : (v42 & 0xffffffffffffff00) | v45;
                    v39 = (v38 & 0xffffffffffffff00) | (uint8_t)v46;
                }
            }
            v47 = (uint8_t)v42 == 3;
            v48 = ((uint8_t)v39 ^ 1) | v47;
            if (v48 != 0) {
                v36 = (v42 & 0xffffffffffffff00) | v47;
            } else {
                self->f0xe208_32 = 0;
                v49 = self->f0xe2cd_8;
                self->f0xe2cd_8 = 0;
                self->f0xe2ce_8 = 0;
                self->f0xe2b8_64 = 0x1ffff0001ffff;
                v36 = v49;
            }
            v38 = (v39 & 0xffffffffffffff00) | v48;
        } while (self->f0xe2cd_8 != 0);
        v50 = self->f0xe2cd_8;
        self->f0xe2cd_8 = v50 == 0 ? 1 : v50;
    }
L_b6:
    VCALL(&self->f0xe200_64, 1)(((char *)((void *)self)) + 0xe200, 1);
    self->f0xe208_64 = 0xa00000000;
    self->f0xe2cd_8 = 0;
    self->f0xe2ce_8 = 0;
    self->f0xe2b8_64 = 0x1ffff0001ffff;
    if ((uint8_t)(self->f0x153bd_8 - 3) < 2) {
        self->f0x152f8_32 = 0;
        self->f0x153bd_8 = 0;
        self->f0x153be_8 = 0;
        self->f0x153a8_64 = 0x1ffff0001ffff;
    }
    v51 = self->f0x153bd_8;
    self->f0x153bd_8 = v51 == 0 ? 1 : v51;
    if ((uint8_t)-v51 != 0) {
        v52 = self->f0x153bd_8;
        if (v52 == 0) {
            v53 = v52;
        } else {
            v54 = (v52 & 0xfb) - 1;
            if (v54 > 1) goto L_b8;
            v53 = v54;
        }
        v55 = __clobbered_rdx;
        do {
            v56 = (v55 & 0xffffffffffffff00) | 1;
            v57 = self->f0x153bd_8;
            v58 = v57 == 2;
            self->f0x153bd_8 = v58 ? 4 : v57;
            v59 = v58 ? (v53 & 0xffffffffffffff00) | 2 : (v53 & 0xffffffffffffff00) | v57;
            if (!v58) {
                v60 = self->f0x153bd_8;
                v61 = v60 == 3;
                self->f0x153bd_8 = v61 ? 4 : v60;
                v59 = v61 ? (v59 & 0xffffffffffffff00) | 3 : (v59 & 0xffffffffffffff00) | v60;
                if (!v61) {
                    v62 = self->f0x153bd_8;
                    v63 = v62 == 5;
                    self->f0x153bd_8 = v63 ? 4 : v62;
                    v59 = v63 ? (v59 & 0xffffffffffffff00) | 5 : (v59 & 0xffffffffffffff00) | v62;
                    v56 = (v55 & 0xffffffffffffff00) | (uint8_t)v63;
                }
            }
            v64 = (uint8_t)v59 == 3;
            v65 = ((uint8_t)v56 ^ 1) | v64;
            if (v65 != 0) {
                v53 = (v59 & 0xffffffffffffff00) | v64;
            } else {
                self->f0x152f8_32 = 0;
                v66 = self->f0x153bd_8;
                self->f0x153bd_8 = 0;
                self->f0x153be_8 = 0;
                self->f0x153a8_64 = 0x1ffff0001ffff;
                v53 = v66;
            }
            v55 = (v56 & 0xffffffffffffff00) | v65;
        } while (self->f0x153bd_8 != 0);
        v67 = self->f0x153bd_8;
        self->f0x153bd_8 = v67 == 0 ? 1 : v67;
    }
L_b8:
    VCALL(&self->f0x152f0_64, 1)(((char *)((void *)self)) + 0x152f0);
    self->f0x152f8_64 = 0xa00000000;
    self->f0x153bd_8 = 0;
    self->f0x153be_8 = 0;
    self->f0x153a8_64 = 0x1ffff0001ffff;
    self->f0x18_32 = 0;
    self->f0x1c3e0_8 = 0;
    return 0;
}
