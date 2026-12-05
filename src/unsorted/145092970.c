#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145092970.h"
#include "unsorted/140004380.h"
#include "unsorted/1400065c0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140032130.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14008eee0.h"
#include "unsorted/14011c030.h"
#include "unsorted/1401cd0d0.h"
#include "unsorted/1401d73b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e51210.h"
#include "unsorted/144ee9de0.h"
#include "unsorted/145094fa0.h"
#include "unsorted/145769450.h"

void sub_145092970(struct s_145092970_0 *a1, struct class_14646f650 *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct class_146514960 *v3;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)((void *)a1 + v2 + 24);
        if ((v3->f0x5e_8 & 0x10) != 0) {
            v4 = (uint64_t)v3->vt->vf20;
            if (v4 != (uint64_t)class_146514960__vf20) {
                if (v4 != (uint64_t)sub_140004380) {
                    ((fn_t)v4)(v3, a2);
                }
            } else {
                class_146514960__vf20(v3, a2);
            }
        }
        v2 = v2 + 8;
        if ((uint64_t)v1 << 3 == v2) break;
    }
    return;
}

void class_146514960__vf20(struct class_146514960 *self, struct class_14646f650 *a2)
{
    uint64_t v1, v6, v7, v8;
    int8_t v2;
    void *v3, *v5, *v9;
    uint32_t v4;
    struct s_1401d73b0_1 *v10;
    uint64_t local_130;

    v1 = sub_145092b60(self, a2->f0x37c_8);
    v2 = self->f0x29c_8;
    if ((v2 & 0x40) == 0 && (uint8_t)(v2 > -1) != (uint8_t)v1) {
        return;
    }
    v3 = (void *)a2->f0x388_64;
    v4 = a2->f0x384_32;
    if (v4 == 0) {
        v5 = v3;
    } else {
        v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
        v7 = 0;
        for (;;) {
            v5 = v3 + v7;
            if (*(uint64_u *)(v5 + 16) == (uint64_t)self) break;
            v7 = v7 + 24;
            if (v6 == v7) goto L_b15;
        }
        if (v6 - 24 != v7) {
            do {
                v8 = (uint64_t)v3 + 40 + v7;
                if (*(uint64_u *)v8 != (uint64_t)self) {
                    *(uint64_u *)(v5 + 16) = *(uint64_u *)v8;
                    *(uint128_u *)v5 = *(uint128_u *)(v8 - 16);
                    v5 = v5 + 24;
                }
                v7 = v7 + 24;
            } while ((uint64_t)v4 * 24 - 24 != v7);
        }
    }
    v9 = v3 + (uint64_t)v4 * 24;
    if (v5 != v9) {
        memmove(v5, v9, (uint64_t)a2->f0x384_32 * 24 + a2->f0x388_64 - (uint64_t)v9);
        a2->f0x384_32 = a2->f0x384_32 + (uint32_t)(((uint64_t)v9 - (uint64_t)v5) >> 3) * 0x55555555;
        v1 = (uint32_t)v1;
    }
L_b15:
    local_130 = 32;
    v10 = (struct s_1401d73b0_1 *)self->vt->vf16__purecall(self);
    if (v10 != NULL) {
        sub_1401d73b0(a2, v10, &local_130, (uint8_t)v1);
        sub_145092b80(a2, self, &local_130);
        self->f0x29c_8 = (self->f0x29c_8 & 0x3f) | ((uint8_t)v1 << 7);
    }
    return;
}

int8_t sub_145092b60(struct class_146514960 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if ((a2 & 0x20) != 0) {
        v1 = a1->vt->vf15(a1);
        v2 = (uint32_t)v1 == 0;
    } else {
        v2 = 0;
    }
    return v2;
}

uint64_t sub_145092b80(struct class_14646f330 *a1, struct class_146514960 *a2, struct s_145092b80_2 *a3)
{
    uint32_t v1, v7, v25, v28;
    struct s_145092b80_2 *v2;
    void *v3, *v6, *v15, *v17, *v23, *v24, *v26, *v29;
    struct s_145092b80_33 *v4;
    struct s_145092b80_32 *v5;
    uint64_t v8, v9, v12, v16, v19, v21, v22, v27;
    struct s_145092b80_34 *v10;
    uint16_t v11, v14, v18;
    struct s_145092b80_35 *v13;
    struct s_145092b80_36 *v20;

    v1 = a3->f0x4_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = a3;
    for (;;) {
        v3 = (void *)v2->f0x8_64;
        if (a2 == NULL) {
            v4 = *(ptr_u *)(v3 + 16);
        } else {
            v5 = (struct s_145092b80_32 *)a2->f0x8_64;
            if (v5 != NULL) {
                v6 = (void *)v5->f0x8_64;
                v7 = (uint32_t)sub_145769450(v5->f0x0_32, v6, v3);
                if (v7 != -1 && *(uint8_t *)&g_14908f6fa == 1) {
                    v4 = *(ptr_u *)(v6 + (uint64_t)(v7 >> 4) * 272 + ((v7 & 0xf) << 4) + 24);
                    goto L_b7;
                }
            }
            if ((uint8_t)sub_144e51a50(a2) != 0) {
                if (sub_145094fa0(a1) != 0) {
                    v4 = (struct s_145092b80_33 *)sub_145094fa0(a1);
                    goto L_b7;
                }
            }
            v4 = *(ptr_u *)(v3 + 16);
        L_b7:;
        }
        v8 = 0;
        do {
            v9 = (uint64_t)v3 + (v8 << 3) + 80;
            v10 = *(ptr_u *)v9;
            if (v10 == NULL) break;
            v11 = v10->f0x8_16;
            if (v11 == 0) {
                v10 = (struct s_145092b80_34 *)(uint64_t)v11;
                goto continue_b25;
            }
            v12 = 0;
            do {
                v10 = *(ptr_u *)*(uint64_u *)v9;
                v13 = *(ptr_u *)((void *)v10 + (v12 << 3));
                v14 = v13->f0x36_16;
                if (v14 == 0) goto continue_b24;
                v15 = (void *)a1->f0x388_64;
                v16 = 0;
                v10 = (struct s_145092b80_34 *)(uint64_t)a1->f0x384_32;
                v17 = v15;
                v18 = v14;
                do {
                    v19 = (uint32_t)(uint64_t)v10;
                    v20 = *(ptr_u *)(v4->f0x10_64 + ((uint64_t)*(uint16_u *)(v13->f0x20_64 + (v16 << 1)) << 3));
                    v21 = v20->f0x0_64;
                    if ((uint32_t)(uint64_t)v10 != 0) {
                        v22 = 0;
                        do {
                            v23 = v15 + v22;
                            if (*(uint64_u *)v23 == v21 && *(uint64_u *)(v23 + 16) == (uint64_t)a2) goto continue_b19;
                            v22 = v22 + 24;
                        } while ((v19 << 3) + (v19 << 4) != v22);
                    }
                    if ((uint32_t)(uint64_t)v10 == a1->f0x380_32) {
                        v24 = (void *)a1 + 912;
                        v25 = ((uint32_t)(uint64_t)v10 < 2 ? 1 : (uint32_t)(uint64_t)v10 >> 1) + (uint32_t)(uint64_t)v10;
                        if (v25 < 49) {
                            v26 = v24;
                        } else {
                            v26 = (void *)sub_144d9c140(8, ((uint64_t)v25 << 3) + ((uint64_t)v25 << 4));
                            v10 = (struct s_145092b80_34 *)(uint64_t)a1->f0x384_32;
                            v17 = (void *)a1->f0x388_64;
                        }
                        if ((uint32_t)(uint64_t)v10 != 0) {
                            v27 = (uint32_t)(uint64_t)v10;
                            memcpy(v26, v17, (v27 << 3) + (v27 << 4));
                            v17 = (void *)a1->f0x388_64;
                        }
                        if (((v17 == NULL) | (v24 == v17)) == 0) {
                            sub_144d9c130(v17);
                        }
                        a1->f0x388_64 = (uint64_t)v26;
                        a1->f0x380_32 = v25;
                        v10 = (struct s_145092b80_34 *)(uint64_t)a1->f0x384_32;
                        v19 = (uint64_t)v10;
                        v17 = v26;
                        v18 = v13->f0x36_16;
                    } else {
                        v26 = v17;
                    }
                    v28 = (uint32_t)(uint64_t)v10 + 1;
                    a1->f0x384_32 = v28;
                    v29 = v17 + v19 * 24;
                    *(uint64_u *)v29 = v21;
                    *(uint32_u *)(v29 + 8) = v20->f0x3c_32;
                    *(ptr_u *)(v29 + 16) = a2;
                    v10 = (struct s_145092b80_34 *)(uint64_t)v28;
                    v15 = v17;
                    v17 = v26;
                continue_b19:
                    v16 = v16 + 1;
                } while (v16 < v18);
            continue_b24:
                v12 = v12 + 1;
            } while (v12 != v11);
        continue_b25:
            v8 = v8 + 1;
        } while (v8 != 4);
        if ((uint64_t)&v2->f0x8_64 != (uint64_t)a3 + ((uint64_t)v1 << 3)) {
            v2 = (void *)v2 + 8;
        } else {
            break;
        }
    }
    return (uint64_t)v10;
}
