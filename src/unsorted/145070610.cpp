#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145070610.h"
#include "unsorted/140047d40.h"
#include "unsorted/1400bcde0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1402ad250.h"
#include "unsorted/1404246d0.h"
#include "unsorted/140488640.h"
#include "unsorted/140dea290.h"
#include "unsorted/140dfeae0.h"
#include "unsorted/142079730.h"
#include "unsorted/143b57190.h"
#include "unsorted/144eb9380.h"
#include "unsorted/145647140.h"
#include "unsorted/145791040.h"

void sub_145070610(struct s_145070610_0 *a1)
{
    uint64_t v1, v3;
    struct s_145070610_32 *v2;

    if (a1->f0x7c_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((struct class_14652bd80 *)(*(ptr_u *)(a1->f0x80_64 + (v1 << 3))));
        v3 = *(uint64_u *)(v2->f0x0_64 + 40);
        if (v3 != (uint64_t)class_14652bd80__vf5) {
            ((fn_t)v3)(v2);
        } else {
            class_14652bd80__vf5((struct class_14652bd80 *)v2);
        }
        v1 = v1 + 1;
    } while (v1 < a1->f0x7c_32);
    return;
}

void class_14652bd80__vf5(struct class_14652bd80 *self)
{
    ((struct class_14652bd80 *)(self))->sub_145070670(); return;
}

uint64_t class_14652bd80::sub_145070670()
{
    struct class_14652d3e0 *v1, *v35;
    uint64_t v2, v10, v12, v24, v38;
    uint32_t v3, v6, v7, v19, v22, v26, v27, v28, v30, v31, v33, v34, v37, v40, v42;
    int32_t v4, v5, v9, v11, v14, v15, v16, v17, v18, v32;
    void *v8, *v20, *v23, *v29, *v41;
    struct s_145070670_32 *v13;
    struct s_145070670_33 *v21;
    struct s_145070670_35 *v25;
    struct s_145070670_37 *v36;
    struct s_145070670_36 *v39;
    uint8_t local_14f8[56];

    __chkstk();
    if (this->f0x4c_32 != 0) {
        return 5304;
    }
    v1 = (struct class_14652d3e0 *)this->f0x10_64;
    v2 = (uint64_t)v1->vt->vf6;
    if (v2 == (uint64_t)class_14652d320__vf6) {
        return v2;
    }
    if (v2 != (uint64_t)class_14652d3e0__vf6) {
        if (v2 == (uint64_t)sub_140426320) {
            return v2;
        }
        v2 = ((fn_t)v2)(v1, sub_140426320);
    } else {
        v2 = class_14652d3e0__vf6(v1);
    }
    if ((uint32_t)v2 != 4) {
        return v2;
    }
    v2 = sub_144ebac60();
    if ((int32_t)v2 < 0) {
        return v2;
    }
    v3 = this->f0x2c_32;
    *(uint32_u *)&local_14f8[36] = (uint32_t)v2 + 1;
    if (v3 == 0) {
        v4 = *(uint32_u *)&local_14f8[36];
        v5 = this->f0x50_32;
        if (v4 <= v5) {
            return (uint32_t)v4;
        }
        *(uint32_u *)&local_14f8[48] = 656;
        *(ptr_u *)&local_14f8[40] = ((char *)((void *)this)) + 80;
        v6 = 0;
        v7 = v4 - v5;
    } else {
        v8 = (void *)this->f0x30_64;
        v9 = (uint32_t)v2 + 2;
        v10 = (uint64_t)v3 << 3;
        v11 = 1;
        v12 = 0;
        for (;;) {
            v13 = ((struct s_140047d40_32 *)(*(ptr_u *)(((char *)(v8)) + v12)));
            v14 = (uint32_t)sub_143b5c980(v13->f0x44_32, ((void *)(v13->f0x48_64)));
            v15 = v11 > v14 ? v11 : v14;
            if (v15 >= v9) {
                v2 = (uint32_t)v9;
                break;
            }
            v12 = v12 + 8;
            if (v10 == v12) {
                v2 = (uint32_t)v15;
                break;
            }
            v11 = v15;
        }
        v16 = *(uint32_u *)&local_14f8[36];
        v17 = (int32_t)v2 > v16 ? (uint32_t)v2 : (uint32_t)v16;
        v18 = this->f0x50_32;
        v19 = v17 - v18;
        *(uint32_u *)&local_14f8[36] = v17;
        if (v17 <= v18) {
            return v2;
        }
        *(uint32_u *)&local_14f8[48] = 656;
        *(ptr_u *)&local_14f8[40] = ((char *)((void *)this)) + 80;
        v20 = v8;
        v6 = 0;
        do {
            v21 = ((struct s_140047d40_32 *)(*(ptr_u *)v20));
            v22 = v21->f0x44_32;
            if (v22 == 0) goto continue_b25;
            v23 = (void *)v21->f0x48_64;
            v24 = 0;
            do {
                v25 = ((struct s_1400bf940_32 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v23)) + v24) + 8)));
                if (v25 == NULL) goto continue_b24;
                v26 = v6 + 1;
                *(ptr_u *)(local_14f8 + ((uint64_t)v6 << 3) + 56) = v25;
                v27 = v25->f0x58_32;
                v28 = v27 + v19;
                if (v27 >= v28) {
                    v6 = v26;
                } else {
                    sub_142079730(((struct s_140003fc0_0 *)(((char *)((void *)v25)) + 88)), v28);
                    v6 = v26;
                }
            continue_b24:
                v24 = v24 + 8;
            } while ((uint64_t)v22 << 3 != v24);
        continue_b25:
            v20 = ((char *)(v20)) + 8;
        } while ((uint64_t)v20 != (uint64_t)v8 + v10);
        v7 = v19;
    }
    *(uint32_u *)&local_14f8[52] = v6;
    v29 = (void *)(this->f0x8_64 + 120);
    v30 = *(uint32_u *)v29;
    v31 = v7 + v30;
    if (v30 < v31) {
        sub_145791040(((struct s_140a7ac70_2 *)(v29)), v31);
    }
    v32 = *(uint32_u *)*(uint64_u *)&local_14f8[40];
    if (v32 >= *(int32_u *)&local_14f8[36]) {
        v33 = *(uint32_u *)&local_14f8[36];
        *(uint32_u *)*(uint64_u *)&local_14f8[40] = v33;
        return v33;
    }
    v34 = v32;
    do {
        v35 = (struct class_14652d3e0 *)this->f0x10_64;
        v36 = (struct s_145070670_37 *)v35->vt->vf5(v35, this->f0x8_64);
        if (v36 == NULL) goto continue_b34;
        v36->f0x4c_32 = v34;
        v37 = *(uint32_u *)&local_14f8[52];
        if (v37 != 0) {
            v38 = 0;
            do {
                VCALL(v36, 7)(v36, *(uint64_u *)(local_14f8 + v38 + 56));
                v38 = v38 + 8;
            } while ((uint64_t)v37 << 3 != v38);
        }
        v39 = (struct s_145070670_36 *)this->f0x8_64;
        v40 = v39->f0x7c_32;
        v41 = (void *)v39->f0x80_64;
        v39->f0x7c_32 = v40 + 1;
        *(ptr_u *)(((char *)(v41)) + ((uint64_t)v40 << 3)) = v36;
    continue_b34:
        v42 = v34 + 1;
        v34 = v42;
    } while (v34 != *(uint32_u *)&local_14f8[36]);
    v33 = *(uint32_u *)&local_14f8[36];
    *(uint32_u *)*(uint64_u *)&local_14f8[40] = v33;
    return v33;
}
