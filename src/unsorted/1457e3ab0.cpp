#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457e3ab0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1400598b0.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140c18c80.h"
#include "unsorted/14139b230.h"
#include "unsorted/1419588d0.h"
#include "unsorted/1419588f0.h"
#include "unsorted/141958b20.h"
#include "unsorted/1422312b0.h"
#include "unsorted/14223fdb0.h"
#include "unsorted/144952870.h"
#include "unsorted/144952890.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457e3fe0.h"

struct class_146194c10 *class_146194c10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1466988c0 *class_1466988c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1466988c0::dtor()
{
    struct s_1457e3b10_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_1466988c0_vtbl *)((void *)&g_1466988c0));
    v1 = (struct s_1457e3b10_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1); return;
        }
    }
    return;
}

void class_146194c10::dtor()
{
    struct class_146194c10 *self = this;
    uint32_t v1, v2, v6, v8, v9, v10, v12, v13, v16, v17, v18, v19, v20, v21, v22, v24, v33, v34, v35;
    bool v3;
    uint64_t v4, v23, v26, v37;
    void *v5, *v7, *v14, *v25, *v27, *v28, *v30, *v36, *v38, *v39, *v40;
    uint128_t v11, v15;
    uint8_t v29;
    struct s_141958b20_0 *v31, *v32;
    uint8_t local_5c[28];

    self->vt = ((struct class_146194c10_vtbl *)((void *)&g_146194c10));
    sub_1457e3fe0(self);
    v1 = self->f0x38_32;
    if (v1 != 0) {
        v2 = (uint32_t)sub_1419588f0(v1);
        v3 = v2 == -1;
        v4 = v3 ? 0 : (uint64_t)(v2 >> 4) * 400 + *(uint64_u *)&g_147453c00 + (uint64_t)(v2 & 0xf) * 24 + 16;
        v5 = (void *)(v4 + 8);
        *(uint64_u *)&local_5c[12] = v2 != -1 ? (uint64_t)v5 : 0;
        if (!v3) {
            sub_1419588d0(((struct s_1419588d0_0 *)(self->f0x30_64)), local_5c);
            v6 = *(uint32_u *)v5;
            if (v6 == 0) {
                v7 = *(ptr_u *)(v4 + 16);
                v8 = v6 << 4;
                v9 = v8;
            } else {
                v10 = *(uint32_u *)local_5c;
                v7 = *(ptr_u *)(v4 + 16);
                v11 = (uint8_t)v10 & 0x7f;
                v12 = v10 >> 7;
                for (;;) {
                    v13 = v12 & (v6 - 1);
                    v14 = ((char *)(v7)) + (uint64_t)v13 * 144;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v10) goto continue_1457e3e63;
                            v19 = v18 | (v13 << 4);
                            if (v19 == -1) {
                                v8 = v6 << 4;
                                v9 = v8;
                                goto L_b11;
                            }
                            v20 = v6 << 4;
                            if (v19 == v20) {
                                v9 = v19;
                                v8 = v19;
                                goto L_b11;
                            }
                            v9 = v19;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 144 + (v9 & 0xf)))) {
                                    v8 = v20;
                                    goto L_b11;
                                }
                                v21 = v9 + 1;
                                if (v20 == v21) {
                                    v8 = v20;
                                    v9 = v8;
                                    goto L_b11;
                                }
                                v9 = v21;
                            }
                        continue_1457e3e63:
                            v22 = (v17 - 1) & v17;
                            v17 = v22;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
                v8 = v6 << 4;
                v9 = v8;
            }
        L_b11:
            v23 = (uint64_t)(v9 >> 4) * 144 + ((uint64_t)(v9 & 0xf) << 3);
            if (v23 != (uint64_t)(v6 << 4) * 9) {
                *(ptr_u *)&local_5c[20] = self;
                v24 = *(uint32_u *)(((char *)(v7)) + (v23 + 16) + 4);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v25 = (void *)*(uint64_t __seg_gs *)0x58;
                v26 = *(uint64_u *)v25 + 5208;
                v27 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v26 << 3)) + 136);
                sub_140004b40(((struct s_140004b40_0 *)(v27)));
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v25)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v28 = (void *)*(uint64_t __seg_gs *)0x58;
                    v29 = *(uint8_t *)(*(uint64_u *)(((char *)(v28)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_5c[4] = *(uint64_u *)(*(uint64_u *)v28 + 5232);
                    if (v29 == 0) {
                        sub_1455db994();
                    }
                    v30 = *(ptr_u *)&local_5c[4];
                } else {
                    v30 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
                }
                sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v30)) + 5512)), v24, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v26 << 3)) + 129) & 1);
                sub_144d9dab0(((struct s_140004b40_0 *)(v27)));
                if (v9 == v8) {
                    v31 = ((struct s_1400598b0_0 *)(*(ptr_u *)&local_5c[12]));
                    self = ((struct class_146194c10 *)(*(ptr_u *)&local_5c[20]));
                    sub_141958b20(v31, v8);
                } else {
                    self = ((struct class_146194c10 *)(*(ptr_u *)&local_5c[20]));
                    v32 = ((struct s_1400598b0_0 *)(*(ptr_u *)&local_5c[12]));
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 144 + (v9 & 0xf)))) goto continue_1457e3efb;
                        v33 = v9;
                        sub_141958b20(v32, v33);
                        goto L_b20;
                    continue_1457e3efb:
                        v34 = v9 + 1;
                        v9 = v34;
                    } while (v8 != v9);
                    sub_141958b20(v32, v8);
                }
            }
        }
    }
L_b20:
    v35 = self->f0x3c_32;
    if (v35 == 0) {
        sub_1457e3f60(((struct s_14223fdb0_0 *)(((char *)((void *)self)) + 8))); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v36 = (void *)*(uint64_t __seg_gs *)0x58;
    v37 = *(uint64_u *)v36 + 5208;
    v38 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v37 << 3)) + 136);
    sub_140004b40(((struct s_140004b40_0 *)(v38)));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v36)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v39 = (void *)*(uint64_t __seg_gs *)0x58;
        v40 = *(ptr_u *)(*(uint64_u *)v39 + 5232);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v39)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v40 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    }
    sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v40)) + 5512)), v35, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v37 << 3)) + 129) & 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(v38)));
    sub_1457e3f60(((struct s_14223fdb0_0 *)(((char *)((void *)self)) + 8))); return;
}

void sub_1457e3f60(struct s_1457e3f60_0 *a1)
{
    struct s_14139b230_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_14139b230_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        do {
            sub_14139b230(v1);
            v1 = ((struct s_14139b230_0 *)(((char *)((void *)v1)) + 12));
            v3 = v3 - 12;
        } while (v3 != 0);
        v1 = (struct s_14139b230_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if ((uint64_t)a1 + 16 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 2;
    a1->f0x8_64 = 0;
    return;
}
