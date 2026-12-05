#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cd4080.h"
#include "unsorted/140863ea0.h"
#include "unsorted/14105c410.h"
#include "unsorted/1418af5e0.h"
#include "unsorted/14196a530.h"
#include "unsorted/141a61900.h"
#include "unsorted/143999d90.h"
#include "unsorted/14399a000.h"
#include "unsorted/144f97130.h"
#include "unsorted/1457e5da0.h"

void class_14651eb20::sub_141cd4080(uint32_t a2)
{
    struct class_146530c88 *v1;
    uint16_t v2, v6, v32;
    void *v3, *v4, *v7, *v23, *v33;
    struct s_141cd4080_32 *v5;
    uint64_t v8, v11, v15, v17, v20, v25, v29, v34;
    struct s_141cd4080_33 *v9;
    struct s_141cd4080_34 *v10;
    struct s_141cd4080_35 *v12;
    struct s_141cd4080_36 *v13;
    uint32_t v14, v28;
    struct class_14651eb00 *v16;
    struct s_141cd4080_37 *v18;
    int32_t v19;
    struct s_141cd4080_39 *v21;
    struct s_141cd4080_41 *v22;
    struct s_141cd4080_42 *v24;
    struct s_141cd4080_43 *v26;
    struct s_141cd4080_44 *v27;
    struct s_141cd4080_45 *v30;
    struct s_141cd4080_46 *v31;
    struct s_141cd4080_47 *v35;

    this->sub_1457e5da0();
    v1 = ((struct class_146530c88 *)(*(ptr_u *)&g_14929bbc0));
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        this->f0x10_64 = 0;
        return;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = v3;
    do {
        v5 = ((struct s_141cd4080_32 *)(*(ptr_u *)v4));
        v6 = v5->f0x88_16;
        if (v6 == 0) goto continue_141cd40e4;
        v7 = (void *)v5->f0x80_64;
        v8 = 0;
        do {
            v9 = ((struct s_141cd4080_33 *)(*(ptr_u *)(((char *)(v7)) + v8)));
            if (v9 == NULL || v9->f0x0_32 != a2) goto continue_141cd40db;
            this->f0x10_64 = (uint64_t)v9;
            v10 = (struct s_141cd4080_34 *)v9->f0x10_64;
            if (v10 != NULL) {
                if (v10->f0x28_16 != 0) {
                    v11 = 0;
                    do {
                        v12 = ((struct s_141cd4080_35 *)(*(ptr_u *)(v10->f0x20_64 + (v11 << 3))));
                        if (v12 == NULL) goto continue_b20;
                        v13 = (struct s_141cd4080_36 *)v12->f0x8_64;
                        if (v13 == NULL) goto continue_b20;
                        v14 = v13->f0x18_32;
                        if (v14 > 36) goto continue_b20;
                        v15 = (uint64_t)this + ((uint64_t)v14 << 3) + 48;
                        if (*(uint64_u *)v15 != 0) goto continue_b20;
                        v16 = (struct class_14651eb00 *)sub_144f97130(96);
                        if (v16 != NULL) {
                            ((struct class_14651eb00 *)(v16))->ctor(this, ((struct s_14105c540_32 *)(v13)));
                        }
                        *(ptr_u *)v15 = v16;
                        v17 = VCALL(v12, 2)(v12);
                        sub_1418af670(v16, (uint32_t)v17);
                        v18 = ((struct s_141cd4080_37 *)(*(ptr_u *)v15));
                        v18->f0x20_32 = v12->f0x1c_32;
                        v18->f0x24_32 = (uint32_t)VCALL(v12, 2)(v12);
                        v19 = v12->f0x18_32;
                        if (v19 >= 0) {
                            *(uint32_u *)(*(uint64_u *)v15 + 40) = v19;
                        }
                    continue_b20:
                        v11 = v11 + 1;
                    } while (v11 < v10->f0x28_16);
                }
                v20 = 6;
                do {
                    v21 = ((struct s_141cd4080_39 *)(*(ptr_u *)(((char *)((void *)this)) + (v20 << 3))));
                    if (v21 == NULL) goto continue_b26;
                    v22 = ((struct s_141cd4080_41 *)(*(ptr_u *)(v21->f0x10_64 + 32)));
                    if (v22 == NULL) goto continue_b26;
                    v23 = (void *)v22->f0x8_64;
                    if (v23 != NULL) {
                        this->sub_14399a000(*(uint32_u *)v23, v21);
                    }
                continue_b26:
                    v20 = v20 + 1;
                } while (v20 != 43);
                v9 = (struct s_141cd4080_33 *)this->f0x10_64;
            }
            v24 = (struct s_141cd4080_42 *)v9->f0x20_64;
            if (v24 == NULL) {
                return;
            }
            if (v24->f0x28_16 == 0) {
                return;
            }
            v25 = 0;
            for (;;) {
                v26 = ((struct s_141cd4080_42 *)(*(ptr_u *)(v24->f0x20_64 + (v25 << 3))));
                if (v26 == NULL) goto continue_b44;
                v27 = (struct s_141cd4080_44 *)v26->f0x8_64;
                if (v27 == NULL) goto continue_b44;
                v28 = v27->f0xc_32;
                if (v28 > 45) goto continue_b44;
                v29 = (uint64_t)this + ((uint64_t)v28 << 3) + 1312;
                if (*(uint64_u *)v29 != 0) goto continue_b44;
                *(ptr_u *)v29 = v27;
                if (v27->f0x28_64 == 0) goto continue_b44;
                v30 = (struct s_141cd4080_45 *)v27->f0x18_64;
                if (v30 != NULL) {
                    this->sub_141a61900(v30->f0xc_32, v27);
                }
                v31 = (struct s_141cd4080_46 *)v27->f0x20_64;
                if (v31 == NULL) goto continue_b44;
                v32 = v31->f0x8_16;
                if (v32 == 0) goto continue_b44;
                v33 = (void *)v31->f0x0_64;
                v34 = 0;
                do {
                    v35 = ((struct s_141cd4080_46 *)(*(ptr_u *)(((char *)(v33)) + v34)));
                    if (v35 != NULL) {
                        this->sub_141a61900(v35->f0xc_32, v27);
                    }
                    v34 = v34 + 16;
                } while ((uint32_t)v32 << 4 != v34);
            continue_b44:
                v25 = v25 + 1;
                if (v25 >= v24->f0x28_16) {
                    return;
                }
            }
        continue_141cd40db:
            v8 = v8 + 8;
        } while ((uint32_t)v6 << 3 != v8);
    continue_141cd40e4:
        v4 = ((char *)(v4)) + 8;
    } while ((uint64_t)v4 != (uint64_t)v3 + ((uint64_t)v2 << 3));
    this->f0x10_64 = 0;
    return;
}
