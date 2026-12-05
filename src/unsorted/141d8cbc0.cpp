#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d8cbc0.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400708e0.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f36f0.h"
#include "unsorted/140300240.h"
#include "unsorted/140a88460.h"
#include "unsorted/140c7e5c0.h"
#include "unsorted/140d87ce0.h"
#include "unsorted/140fbb4a0.h"
#include "unsorted/1432eb130.h"
#include "unsorted/1432eb180.h"
#include "unsorted/1432eb1a0.h"
#include "unsorted/144223330.h"
#include "unsorted/144e68150.h"
#include "unsorted/144e68240.h"
#include "unsorted/1457277b0.h"

void class_1465b7d20::sub_141d8cbc0(struct s_140051d40_34 *a2)
{
    uint32_t v1, v8, v20, v21, v22, v25, v26, v27, v36, v37;
    void *v2, *v5, *v9, *v12, *v24, *v29, *v31, *v32, *v35;
    uint64_t v3, v7, v10, v14, v16, v23, v28, v30;
    struct s_141d8cbc0_37 *v4;
    struct s_141d8cbc0_38 *v6;
    struct s_141d8cbc0_39 *v11;
    struct s_141d8cbc0_40 *v13;
    struct s_144e68240_0 *v15;
    struct s_141d8cbc0_34 *v17;
    struct s_141d8cbc0_35 *v18;
    struct s_141d8cbc0_36 *v19;
    struct s_141d8cbc0_32 *v33;
    struct s_141d8cbc0_33 *v34;
    uint8_t local_94[12];
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[40];

    if (this->f0xc8_64 != (uint64_t)a2) {
        v1 = this->f0x44_32;
        if (v1 != 0) {
            v2 = (void *)this->f0x48_64;
            v3 = 0;
            v4 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
            for (;;) {
                v5 = ((char *)(v2)) + v3;
                v6 = (struct s_141d8cbc0_38 *)sub_140fbb4a0(v4->f0x4_32, ((void *)(v4->f0x8_64)), *(uint32_u *)v5, *(uint32_u *)(((char *)(v5)) + 4));
                if (v6 != NULL) {
                    v7 = sub_145727890(v6);
                    v4 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
                    if ((uint8_t)v7 != 0) {
                        sub_145727880(v6->f0x1c_32, ((struct s_1401808c0_33 *)(v6->f0x20_64)));
                    }
                }
                v3 = v3 + 8;
                if ((uint64_t)v1 << 3 == v3) break;
            }
        }
        v8 = this->f0x54_32;
        if (v8 != 0) {
            v9 = (void *)this->f0x58_64;
            v10 = 0;
            v11 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
            for (;;) {
                v12 = ((char *)(v9)) + v10;
                v13 = (struct s_141d8cbc0_40 *)sub_140fbb4a0(v11->f0x4_32, ((void *)(v11->f0x8_64)), *(uint32_u *)v12, *(uint32_u *)(((char *)(v12)) + 4));
                if (v13 != NULL) {
                    v14 = sub_145727890(v13);
                    v11 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
                    if ((uint8_t)v14 != 0) {
                        sub_145727880(v13->f0x1c_32, ((struct s_1401808c0_33 *)(v13->f0x20_64)));
                    }
                }
                v10 = v10 + 16;
                if ((uint64_t)v8 << 4 == v10) break;
            }
        }
        this->f0x44_32 = 0;
        this->f0x54_32 = 0;
        if (a2 == NULL) {
            return;
        }
        v15 = (struct s_144e68240_0 *)sub_144e68150(a2->f0x9c_32);
        if (v15 == NULL) {
            return;
        }
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_57();
        for (;;) {
            if ((uint8_t)sub_144e68240(v15, ((struct s_144e68240_1 *)(local_78))) == 0) break;
            sub_1432eb130(((void *)(*(uint64_u *)&local_78[32])), local_94);
            if (*(uint32_u *)local_94 == 0) continue;
            v16 = sub_1432eb1a0(((void *)(*(uint64_u *)&local_78[32])));
            *(uint64_u *)&local_94[4] = v16;
            if (v16 != 0) {
                v17 = ((struct s_140005030_32 *)(*(ptr_u *)&local_94[4]));
                if ((uint8_t)sub_144223af0(a2->f0x9c_32, v17->f0x0_32, v17->f0x4_32) == 0) continue;
            }
            sub_1432eb130(((void *)(*(uint64_u *)&local_78[32])), local_94);
            sub_1432eb180(((void *)(*(uint64_u *)&local_78[32])), &local_84);
            v18 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
            sub_1432eb180(((void *)(*(uint64_u *)&local_78[32])), &local_80);
            sub_1432eb130(((void *)(*(uint64_u *)&local_78[32])), &local_7c);
            v19 = (struct s_141d8cbc0_36 *)sub_140fbb4a0(v18->f0x4_32, ((void *)(v18->f0x8_64)), local_7c, local_80);
            if (v19 == NULL) continue;
            if ((uint8_t)sub_145727890(v19) == 0) continue;
            sub_145727860(v19->f0x1c_32, ((struct s_140fbb670_1 *)(v19->f0x20_64)));
            if (*(uint64_u *)&local_94[4] == 0) {
                v20 = local_84;
                v21 = *(uint32_u *)local_94;
                v22 = this->f0x44_32;
                if (v22 != this->f0x40_32) {
                    v23 = v22;
                } else {
                    sub_140c7e5c0(((struct s_140c7e5c0_0 *)(((char *)((void *)this)) + 64)), (v22 > 1 ? v22 >> 1 : 1) + v22);
                    v23 = this->f0x44_32;
                }
                v24 = (void *)this->f0x48_64;
                this->f0x44_32 = v23 + 1;
                *(uint32_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v23 << 3)) = v21;
                *(uint32_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v23 << 3) + 4) = v20;
            } else {
                v25 = *(uint32_u *)local_94;
                v26 = local_84;
                *(uint64_u *)&local_94[4] = *(uint64_u *)*(uint64_u *)&local_94[4];
                v27 = this->f0x54_32;
                if (v27 != this->f0x50_32) {
                    v28 = v27;
                } else {
                    sub_144223c10(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 80)), (v27 > 1 ? v27 >> 1 : 1) + v27);
                    v28 = this->f0x54_32;
                }
                v29 = (void *)this->f0x58_64;
                v30 = *(uint64_u *)&local_94[4];
                this->f0x54_32 = v28 + 1;
                v31 = ((char *)(v29)) + ((uint64_t)(uint32_t)v28 << 4);
                *(uint32_u *)v31 = v25;
                *(uint32_u *)(((char *)(v31)) + 4) = v26;
                *(uint64_u *)(((char *)(v31)) + 8) = v30;
            }
        }
    } else {
        if (a2 == NULL) {
            return;
        }
        if (this->f0x54_32 == 0) {
            return;
        }
        v32 = (void *)this->f0x58_64;
        do {
            if ((uint8_t)sub_144223af0(a2->f0x9c_32, *(uint32_u *)(((char *)(v32)) + 8), *(uint32_u *)(((char *)(v32)) + 12)) == 0) {
                v33 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
                v34 = (struct s_141d8cbc0_33 *)sub_140fbb4a0(v33->f0x4_32, ((void *)(v33->f0x8_64)), *(uint32_u *)v32, *(uint32_u *)(((char *)(v32)) + 4));
                if (v34 != NULL) {
                    if ((uint8_t)sub_145727890(v34) != 0) {
                        sub_145727880(v34->f0x1c_32, ((struct s_1401808c0_33 *)(v34->f0x20_64)));
                    }
                }
                v35 = ((char *)(v32)) + 16;
                memmove(v32, v35, ((uint64_t)this->f0x54_32 << 4) + this->f0x58_64 - (uint64_t)v35);
                v36 = this->f0x54_32 - 1;
                this->f0x54_32 = v36;
                v37 = v36;
                v32 = ((char *)(v32)) - 16;
            } else {
                v37 = this->f0x54_32;
            }
            v32 = ((char *)(v32)) + 16;
        } while ((uint64_t)v32 != ((uint64_t)v37 << 4) + this->f0x58_64);
    }
    return;
}

struct class_1463e2020 *class_1463e2020::ctor_57()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x7fb594e3;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 24;
    return this;
}
