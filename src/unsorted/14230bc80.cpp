#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14230bc80.h"
#include "unsorted/140057810.h"
#include "unsorted/140a20370.h"
#include "unsorted/140c753c0.h"
#include "unsorted/14124a200.h"
#include "unsorted/141290630.h"
#include "unsorted/141b6d310.h"
#include "unsorted/1423063d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144de8620.h"
#include "unsorted/144e9b630.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/14574b060.h"
#include "unsorted/14574b130.h"
#include "unsorted/145ea9c50.h"
#include "unsorted/145ea9ce0.h"

void class_146597d30::ctor_3()
{
    void *v1, *v3, *v8, *v11, *v13, *v16, *v19, *v22, *v25, *v28, *v31, *v34, *v37, *v40, *v43, *v46,
        *v49, *v52, *v55, *v58, *v61;
    struct s_145ea9ce0_1 *v2;
    uint64_t v4, v15, v64, v66, v67;
    struct s_14230bc80_32 *v5, *v6, *v7;
    struct s_14574b130_1 *v9, *v10;
    struct s_145ea9c50_1 *v12;
    uint32_t v14, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v54, v57, v60, v63, v65;
    struct s_14230bc80_33 *v17;
    struct s_14230bc80_34 *v20;
    struct s_14230bc80_35 *v23;
    struct s_14230bc80_36 *v26;
    struct s_14230bc80_37 *v29;
    struct s_14230bc80_38 *v32;
    struct s_14230bc80_39 *v35;
    struct s_14230bc80_40 *v38;
    struct s_14230bc80_41 *v41;
    struct s_14230bc80_42 *v44;
    struct s_14230bc80_43 *v47;
    struct s_14230bc80_44 *v50;
    struct s_14230bc80_45 *v53;
    struct s_14230bc80_46 *v56;
    struct s_14230bc80_47 *v59;
    struct s_14230bc80_48 *v62;
    uint64_t local_30;

    this->vt = ((struct class_146597d30_vtbl *)((void *)&g_1461aaca0));
    sub_142306430(((struct s_142306430_0 *)(this)));
    v1 = (void *)this->f0x82448_64;
    this->f0x82444_32 = 0;
    if ((uint64_t)this + 0x82450 != (uint64_t)v1) {
        sub_144fc9930(&local_30, 0);
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        sub_144fd9d80(local_30);
    }
    this->f0x82440_32 = 8;
    this->f0x82448_64 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    this->f0x82448_64 = 0;
    if (this->f0x82438_8 == 1) {
        this->f0x6408_64 = 0;
        this->f0x82438_8 = 0;
    }
    if (this->f0x63e8_64 != 0) {
        for (;;) {
            v2 = (struct s_145ea9ce0_1 *)this->f0x63d8_64;
            if (v2 != NULL) {
                sub_145ea9ce0(((struct s_145ea9ce0_0 *)(((char *)((void *)this)) + 0x63d8)), v2);
                if (this->f0x63e8_64 == 0) break;
            }
        }
    }
    v3 = ((char *)((void *)this)) + 6728;
    sub_140c75480(((struct s_140c75480_0 *)(v3)));
    if (this->f0x63d0_8 == 1) {
        v4 = this->f0x1a78_64;
        while (v4 != 0) {
            v5 = (struct s_14230bc80_32 *)this->f0x1a68_64;
            if (v5 != NULL) {
                this->f0x1a68_64 = v5->f0x8_64;
                v5->f0x8_64 = 0;
                v6 = (struct s_14230bc80_32 *)this->f0x1a68_64;
                *(uint64_u *)(v6 == NULL ? (uint64_t)this + 6768 : (uint64_t)v6 + 16) = 0;
                this->f0x1a78_64 = v4 - 1;
            }
            sub_1412908b0(((struct s_140c75480_0 *)(v3)), v5);
            v4 = this->f0x1a78_64;
        }
        this->f0x1a60_64 = 0;
        this->f0x63d0_8 = 0;
    }
    sub_144e9b630(((struct s_140c75480_0 *)(v3)));
    if (this->f0x1a78_64 != 0) {
        for (;;) {
            v7 = (struct s_14230bc80_32 *)this->f0x1a68_64;
            if (v7 != NULL) {
                sub_145ea9c50(((struct class_1461a57a0 *)(((char *)((void *)this)) + 6760)), v7);
                if (this->f0x1a78_64 == 0) break;
            }
        }
    }
    v8 = ((char *)((void *)this)) + 3000;
    sub_140c75480(((struct s_140c75480_0 *)(v8)));
    if (this->f0x1a40_8 == 1) {
        while (this->f0xbe8_64 != 0) {
            v9 = (struct s_14574b130_1 *)this->f0xbd8_64;
            if (v9 != NULL) {
                sub_14574b130(((struct s_14574b130_0 *)(((char *)((void *)this)) + 3032)), v9);
            }
            sub_14574b060(((struct s_140c75480_0 *)(v8)), v9);
        }
        this->f0xbd0_64 = 0;
        this->f0x1a40_8 = 0;
    }
    sub_144e9b630(((struct s_140c75480_0 *)(v8)));
    if (this->f0xbe8_64 != 0) {
        for (;;) {
            v10 = (struct s_14574b130_1 *)this->f0xbd8_64;
            if (v10 != NULL) {
                sub_14574b130(((struct s_14574b130_0 *)(((char *)((void *)this)) + 3032)), v10);
                if (this->f0xbe8_64 == 0) break;
            }
        }
    }
    v11 = ((char *)((void *)this)) + 40;
    sub_140c75480(((struct s_140c75480_0 *)(v11)));
    if (this->f0xbb0_8 == 1) {
        sub_142306650(((struct s_140c75480_0 *)(v11)));
        this->f0x40_64 = 0;
        this->f0xbb0_8 = 0;
    }
    sub_144e9b630(((struct s_140c75480_0 *)(v11)));
    if (this->f0x58_64 != 0) {
        for (;;) {
            v12 = (struct s_145ea9c50_1 *)this->f0x48_64;
            if (v12 != NULL) {
                sub_145ea9c50(((struct class_1461a57a0 *)(((char *)((void *)this)) + 72)), v12);
                if (this->f0x58_64 == 0) break;
            }
        }
    }
    v13 = (void *)this->f0x20_64;
    v14 = this->f0x18_32;
    if (v14 != 0) {
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                v17 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v16)) + 32)));
                if (v17 != NULL) {
                    v18 = v17->f0xc_32;
                    v17->f0xc_32 = v18 - 1;
                    if (v18 == 1) {
                        VCALL(v17, 2)(v17);
                    }
                }
            }
            v19 = ((char *)(v16)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                v20 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v16)) + 56)));
                if (v20 != NULL) {
                    v21 = v20->f0xc_32;
                    v20->f0xc_32 = v21 - 1;
                    if (v21 == 1) {
                        VCALL(v20, 2)(v20);
                    }
                }
            }
            v22 = ((char *)(v16)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                v23 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v16)) + 80)));
                if (v23 != NULL) {
                    v24 = v23->f0xc_32;
                    v23->f0xc_32 = v24 - 1;
                    if (v24 == 1) {
                        VCALL(v23, 2)(v23);
                    }
                }
            }
            v25 = ((char *)(v16)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                v26 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v16)) + 104)));
                if (v26 != NULL) {
                    v27 = v26->f0xc_32;
                    v26->f0xc_32 = v27 - 1;
                    if (v27 == 1) {
                        VCALL(v26, 2)(v26);
                    }
                }
            }
            v28 = ((char *)(v16)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                v29 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v16)) + 128)));
                if (v29 != NULL) {
                    v30 = v29->f0xc_32;
                    v29->f0xc_32 = v30 - 1;
                    if (v30 == 1) {
                        VCALL(v29, 2)(v29);
                    }
                }
            }
            v31 = ((char *)(v16)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                v32 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v16)) + 152)));
                if (v32 != NULL) {
                    v33 = v32->f0xc_32;
                    v32->f0xc_32 = v33 - 1;
                    if (v33 == 1) {
                        VCALL(v32, 2)(v32);
                    }
                }
            }
            v34 = ((char *)(v16)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                v35 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v16)) + 176)));
                if (v35 != NULL) {
                    v36 = v35->f0xc_32;
                    v35->f0xc_32 = v36 - 1;
                    if (v36 == 1) {
                        VCALL(v35, 2)(v35);
                    }
                }
            }
            v37 = ((char *)(v16)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                v38 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v16)) + 200)));
                if (v38 != NULL) {
                    v39 = v38->f0xc_32;
                    v38->f0xc_32 = v39 - 1;
                    if (v39 == 1) {
                        VCALL(v38, 2)(v38);
                    }
                }
            }
            v40 = ((char *)(v16)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                v41 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v16)) + 224)));
                if (v41 != NULL) {
                    v42 = v41->f0xc_32;
                    v41->f0xc_32 = v42 - 1;
                    if (v42 == 1) {
                        VCALL(v41, 2)(v41);
                    }
                }
            }
            v43 = ((char *)(v16)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                v44 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v16)) + 248)));
                if (v44 != NULL) {
                    v45 = v44->f0xc_32;
                    v44->f0xc_32 = v45 - 1;
                    if (v45 == 1) {
                        VCALL(v44, 2)(v44);
                    }
                }
            }
            v46 = ((char *)(v16)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                v47 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v16)) + 272)));
                if (v47 != NULL) {
                    v48 = v47->f0xc_32;
                    v47->f0xc_32 = v48 - 1;
                    if (v48 == 1) {
                        VCALL(v47, 2)(v47);
                    }
                }
            }
            v49 = ((char *)(v16)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
                v50 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v16)) + 296)));
                if (v50 != NULL) {
                    v51 = v50->f0xc_32;
                    v50->f0xc_32 = v51 - 1;
                    if (v51 == 1) {
                        VCALL(v50, 2)(v50);
                    }
                }
            }
            v52 = ((char *)(v16)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
                v53 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v16)) + 320)));
                if (v53 != NULL) {
                    v54 = v53->f0xc_32;
                    v53->f0xc_32 = v54 - 1;
                    if (v54 == 1) {
                        VCALL(v53, 2)(v53);
                    }
                }
            }
            v55 = ((char *)(v16)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
                v56 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v16)) + 344)));
                if (v56 != NULL) {
                    v57 = v56->f0xc_32;
                    v56->f0xc_32 = v57 - 1;
                    if (v57 == 1) {
                        VCALL(v56, 2)(v56);
                    }
                }
            }
            v58 = ((char *)(v16)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
                v59 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v16)) + 368)));
                if (v59 != NULL) {
                    v60 = v59->f0xc_32;
                    v59->f0xc_32 = v60 - 1;
                    if (v60 == 1) {
                        VCALL(v59, 2)(v59);
                    }
                }
            }
            v61 = ((char *)(v16)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v61)) goto continue_b106;
            *(uint8_t *)v61 = 128;
            v62 = ((struct s_140057810_32 *)(*(ptr_u *)(((char *)(v16)) + 392)));
            if (v62 == NULL) goto continue_b106;
            v63 = v62->f0xc_32;
            v62->f0xc_32 = v63 - 1;
            if (v63 == 1) {
                VCALL(v62, 2)(v62);
            }
        continue_b106:
            v15 = v15 + 400;
        } while ((uint64_t)v14 * 400 != v15);
        v13 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    sub_144fc9930(&local_30, 0);
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    sub_144fd9d80(local_30);
    this->f0x20_64 = 0;
    this->f0x18_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    this->f0x20_64 = 0;
    this->vt = ((struct class_146597d30_vtbl *)((void *)&g_146597d30));
    v64 = sub_144de8620();
    if (v64 == this->f0x8_64) {
        v65 = this->f0x10_32;
        this->f0x10_32 = v65 - 1;
        if (v65 == 1) {
            v66 = sub_144de8620();
            v67 = this->f0x8_64;
            this->f0x8_64 = v66 == v67 ? 0xffffffffffffffff : v67;
            this->vt->vf8(this);
        }
    }
    return;
}
