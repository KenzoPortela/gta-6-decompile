#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14135c6f0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400053d0.h"
#include "unsorted/140005420.h"
#include "unsorted/140014c60.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140486630.h"
#include "unsorted/14084b9a0.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/140fda900.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fefc30.h"
#include "unsorted/14529ffb0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1454fd3d0.h"
#include "unsorted/1455b9ca0.h"

struct class_1463cd830 *class_1463cd830::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463cd830::dtor()
{
    struct class_1463cd830 *self = this;
    struct s_14135c720_32 *v1, *v2;
    bool v3;
    void *v4, *v17, *v20, *v21, *v33, *v35, *v36, *v39, *v40, *v56, *v57, *v58, *v59, *v60, *v61, *v62,
        *v63, *v66, *v68, *v69;
    struct s_14135c720_33 *v5;
    struct s_14135c720_34 *v6;
    struct s_14135c720_35 *v7, *v8;
    struct s_14135c720_36 *v9, *v10;
    struct s_14135c720_37 *v11;
    uint64_t v12, v13, v14, v15, v16, v19, v23, v27, v31, v32, v37, v38, v41, v42, v43, v45, v49, v51,
        v55, v65, v67, v70, v72;
    uint32_t v18, v26, v28, v34, v44, v46, v50, v52, v64, v71, v75, v76;
    struct s_1452e2b10_0 *v22;
    struct class_1463cde98 *v24, *v25;
    struct s_14135c720_39 *v29, *v30;
    struct s_14135c720_40 *v47, *v48;
    struct s_14135c720_41 *v53, *v54;
    struct s_14135c720_42 *v73;
    struct s_14135c720_43 *v74;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    self->vt = ((struct class_1463cd830_vtbl *)((void *)&g_1463cd830));
    v1 = (struct s_14135c720_32 *)self->f0xea0_64;
    if (v1 != NULL) {
        v2 = (struct s_14135c720_32 *)self->f0xea0_64;
        v3 = v1 == v2;
        self->f0xea0_64 = v3 ? 0 : (uint64_t)v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)self)) + 3712;
            v5 = (struct s_14135c720_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_14135c720_33 *)(v5->f0x0_64))) {
                v6 = (struct s_14135c720_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_14135c720_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                self->f0xe90_64 = 0;
                v8 = (struct s_14135c720_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_14135c720_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    self->f0xe98_64 = 0;
                    v10 = (struct s_14135c720_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_14135c720_37 *)self->f0xe90_64;
                    *(ptr_u *)(self->f0xe98_64 + 16) = v11;
                    v11->f0x18_64 = self->f0xe98_64;
                    *(uint128_t *)&self->f0xe90_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    self->f0xe54_32 = 0;
    v12 = self->f0xe58_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    self->f0xe50_32 = 0;
    self->f0xe58_64 = 0;
    sub_140fda900(((struct s_14003e7a0_42 *)(((char *)((void *)self)) + 3600)));
    v13 = self->f0xe18_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    self->f0xe18_64 = 0;
    ((struct class_1463cdb10 *)((struct class_1463cdb10 *)((uint64_t)self + 3200)))->dtor();
    self->f0xc00_64 = (uint64_t)&g_146687ed0;
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)self)) + 3072)));
    self->f0xba4_32 = 0;
    v14 = self->f0xba8_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    self->f0xba0_32 = 0;
    self->f0xba8_64 = 0;
    self->f0xb94_32 = 0;
    v15 = self->f0xb98_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    self->f0xb90_32 = 0;
    self->f0xb98_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)self)) + 2944)));
    v16 = self->f0xb88_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    self->f0xb80_32 = 0;
    self->f0xb88_64 = 0;
    local_58 = (uint64_t)self;
    v17 = (void *)self->f0xb78_64;
    v18 = self->f0xb74_32;
    if (v18 != 0) {
        v19 = 0;
        do {
            v20 = ((char *)(v17)) + v19;
            v21 = ((char *)(v20)) + 8;
            v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)v21));
            if (v22 != NULL) {
                sub_1452e2b10(v22, *(uint16_u *)v20);
            }
            *(uint64_u *)v21 = 0;
            v19 = v19 + 16;
        } while ((uint64_t)v18 << 4 != v19);
        v17 = (void *)self->f0xb78_64;
    }
    self->f0xb74_32 = 0;
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    self->f0xb70_32 = 0;
    self->f0xb78_64 = 0;
    if (self->f0xb4a_16 != 0) {
        v23 = self->f0xb40_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    v24 = (struct class_1463cde98 *)self->f0xb20_64;
    while (v24 != NULL) {
        v25 = (struct class_1463cde98 *)v24->f0x8_64;
        v24->vt->vf0(v24, 1);
        v24 = v25;
    }
    self->f0xb20_64 = 0;
    self->f0xb28_32 = 0;
    v26 = self->f0xb08_32;
    if (v26 != 0) {
        v27 = 0;
        v28 = v26;
        do {
            v29 = ((struct s_14135c720_39 *)(*(ptr_u *)(self->f0xb00_64 + (v27 << 3))));
            if (v29 == NULL) goto continue_b39;
            do {
                v30 = (struct s_14135c720_39 *)v29->f0x20_64;
                sub_144fefc30(((char *)((void *)v29)) + 24);
                sub_144d9c130(((uint64_t)(v29)));
                v29 = v30;
            } while (v29 != NULL);
            v28 = self->f0xb08_32;
        continue_b39:
            v27 = v27 + 1;
        } while (v27 < v28);
    }
    v31 = self->f0xb00_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    self->f0xb00_64 = 0;
    self->f0xb10_32 = 0;
    self->f0xb08_32 = 0;
    self->f0xaec_32 = 0;
    v32 = self->f0xaf0_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    self->f0xae8_32 = 0;
    self->f0xaf0_64 = 0;
    self->f0x9c0_64 = (uint64_t)&g_146687ed0;
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)self)) + 2496)));
    v33 = (void *)self->f0x9a0_64;
    v34 = self->f0x998_32;
    if (v34 != 0) {
        v35 = v33;
        v36 = v33;
        do {
            v37 = 0;
            v38 = 0;
            do {
                v39 = ((char *)(v35)) + v37;
                if (sub_overflow_s8(0, *(uint8_t *)v39)) goto continue_b54;
                *(uint8_t *)v39 = 128;
                v40 = ((char *)(v35)) + v38;
                v41 = *(uint64_u *)(((char *)(v40)) + 344);
                if (v41 != 0) {
                    ((fn_t)v41)(((uint64_t)v36 + v38 + 263) & 0xfffffffffffffff0);
                }
                v42 = *(uint64_u *)(((char *)(v40)) + 240);
                if (v42 != 0) {
                    ((fn_t)v42)(((uint64_t)v36 + v38 + 159) & 0xfffffffffffffff0);
                }
                v43 = *(uint64_u *)(((char *)(v40)) + 136);
                if (v43 != 0) {
                    ((fn_t)v43)(((uint64_t)v36 + v38 + 55) & 0xfffffffffffffff0);
                }
            continue_b54:
                v37 = v37 + 1;
                v38 = v38 + 344;
            } while (v38 != 5504);
            v35 = ((char *)(v35)) + 5520;
            v36 = ((char *)(v36)) + 5520;
        } while ((uint64_t)v35 != (uint64_t)v34 * 5520 + (uint64_t)v33);
        v33 = (void *)self->f0x9a0_64;
    }
    self->f0x99c_32 = 0;
    if (v33 != NULL) {
        sub_144d9c130(((uint64_t)(v33)));
    }
    self->f0x998_32 = 0;
    self->f0x9a0_64 = 0;
    v44 = self->f0x988_32;
    if (v44 != 0) {
        v45 = 0;
        v46 = v44;
        do {
            v47 = ((struct s_14135c720_40 *)(*(ptr_u *)(self->f0x980_64 + (v45 << 3))));
            if (v47 == NULL) goto continue_b64;
            do {
                v48 = (struct s_14135c720_40 *)v47->f0x8_64;
                sub_144d9c130(((uint64_t)(v47)));
                v47 = v48;
            } while (v47 != NULL);
            v46 = self->f0x988_32;
        continue_b64:
            v45 = v45 + 1;
        } while (v45 < v46);
    }
    v49 = self->f0x980_64;
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    self->f0x980_64 = 0;
    self->f0x990_32 = 0;
    self->f0x988_32 = 0;
    v50 = self->f0x970_32;
    if (v50 != 0) {
        v51 = 0;
        v52 = v50;
        do {
            v53 = ((struct s_14135c720_41 *)(*(ptr_u *)(self->f0x968_64 + (v51 << 3))));
            if (v53 == NULL) goto continue_b72;
            do {
                v54 = (struct s_14135c720_41 *)v53->f0x8_64;
                sub_144d9c130(((uint64_t)(v53)));
                v53 = v54;
            } while (v53 != NULL);
            v52 = self->f0x970_32;
        continue_b72:
            v51 = v51 + 1;
        } while (v51 < v52);
    }
    v55 = self->f0x968_64;
    if (v55 != 0) {
        sub_144d9c130(v55);
    }
    self->f0x968_64 = 0;
    self->f0x978_32 = 0;
    self->f0x970_32 = 0;
    self->f0x93c_32 = 0;
    v56 = (void *)self->f0x940_64;
    if (((v56 == NULL) | ((uint64_t)self + 2376 == (uint64_t)v56)) == 0) {
        sub_144d9c130(((uint64_t)(v56)));
    }
    self->f0x938_32 = 4;
    self->f0x940_64 = 0;
    self->f0x914_32 = 0;
    v57 = (void *)self->f0x918_64;
    if ((uint64_t)self + 2336 != (uint64_t)v57 && v57 != NULL) {
        sub_144d9c130(((uint64_t)(v57)));
    }
    self->f0x910_32 = 2;
    self->f0x918_64 = 0;
    self->f0x8f4_32 = 0;
    v58 = (void *)self->f0x8f8_64;
    if ((uint64_t)self + 2304 != (uint64_t)v58 && v58 != NULL) {
        sub_144d9c130(((uint64_t)(v58)));
    }
    self->f0x8f0_32 = 2;
    self->f0x8f8_64 = 0;
    self->f0x8d4_32 = 0;
    v59 = (void *)self->f0x8d8_64;
    if ((uint64_t)self + 2272 != (uint64_t)v59 && v59 != NULL) {
        sub_144d9c130(((uint64_t)(v59)));
    }
    self->f0x8d0_32 = 2;
    self->f0x8d8_64 = 0;
    self->f0x8b4_32 = 0;
    v60 = (void *)self->f0x8b8_64;
    if ((uint64_t)self + 2240 != (uint64_t)v60 && v60 != NULL) {
        sub_144d9c130(((uint64_t)(v60)));
    }
    self->f0x8b0_32 = 2;
    self->f0x8b8_64 = 0;
    self->f0x894_32 = 0;
    v61 = (void *)self->f0x898_64;
    if ((uint64_t)self + 2208 != (uint64_t)v61 && v61 != NULL) {
        sub_144d9c130(((uint64_t)(v61)));
    }
    self->f0x890_32 = 2;
    self->f0x898_64 = 0;
    ((struct class_1463cda50 *)((struct class_1463cda50 *)((uint64_t)self + 1832)))->dtor();
    sub_14084b9a0(((struct s_1400056a0_0 *)(((char *)((void *)self)) + 1232)));
    v62 = (void *)self->f0x4e0_64;
    if (((v62 == NULL) | ((uint64_t)self + 1264 == (uint64_t)v62)) == 0) {
        sub_144d9c130(((uint64_t)(v62)));
    }
    self->f0x4e0_64 = 0;
    v63 = (void *)self->f0x4a8_64;
    v64 = self->f0x4a0_32;
    if (v64 != 0) {
        v65 = (uint64_t)v64 * 1040 + (uint64_t)v63;
        local_50 = v65;
        v66 = ((char *)(v63)) + 40;
        do {
            local_48 = (uint64_t)v66;
            v67 = 0;
            v68 = v66;
            do {
                v69 = ((char *)(v63)) + v67;
                if (sub_overflow_s8(0, *(uint8_t *)v69)) goto continue_b97;
                *(uint8_t *)v69 = 128;
                v70 = (uint64_t)v63 + 16 + (v67 << 6);
                v71 = *(uint32_u *)(v70 + 12);
                if (v71 != 0) {
                    v72 = 0;
                    do {
                        v73 = ((struct s_14135c720_42 *)(*(ptr_u *)(((char *)(v68)) + v72)));
                        if (v73 == NULL) goto continue_b95;
                        v74 = (struct s_14135c720_43 *)v73->f0x18_64;
                        v75 = v73->f0x10_32;
                        v73->f0x10_32 = v75 - 1;
                        if (v75 == 1) {
                            VCALL(v73, 0)(v73, 1);
                        }
                        if (v74 == NULL) goto continue_b95;
                        v76 = v74->f0x10_32;
                        v74->f0x10_32 = v76 - 1;
                        if (v76 == 1) {
                            VCALL(v74, 0)(v74, 1);
                        }
                    continue_b95:
                        v72 = v72 + 16;
                    } while ((uint64_t)v71 << 4 != v72);
                }
                *(uint64_u *)(v70 + 8) = 3;
            continue_b97:
                v67 = v67 + 1;
                v68 = ((char *)(v68)) + 64;
            } while (v67 != 16);
            v63 = ((char *)(v63)) + 1040;
            v66 = ((char *)(v66)) + 1040;
        } while ((uint64_t)v63 != v65);
        v63 = (void *)self->f0x4a8_64;
    }
    self->f0x4a4_32 = 0;
    if (v63 != NULL) {
        sub_144d9c130(((uint64_t)(v63)));
    }
    self->f0x4a0_32 = 0;
    self->f0x4a8_64 = 0;
    sub_1454fd3d0(((struct s_14023da70_0 *)(((char *)((void *)self)) + 144)));
    sub_144fefc30(((char *)((void *)self)) + 100);
    ((struct class_14671af50 *)((struct class_14671af50 *)self))->dtor(); return;
}
