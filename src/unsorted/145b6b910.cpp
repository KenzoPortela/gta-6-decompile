#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b6b910.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005d90.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403731f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1409dd790.h"
#include "unsorted/141810000.h"
#include "unsorted/141a21050.h"
#include "unsorted/141d86a20.h"
#include "unsorted/14223c1b0.h"
#include "unsorted/142928fd0.h"
#include "unsorted/14292b600.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145b6bbc0.h"

void sub_145b6b910(struct s_145b6b980_0 *a1, struct s_145b6b910_1 *a2)
{
    uint32_t v1, v2, v4;
    struct s_145b6b9c0_1 *v3;

    v1 = a2->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_145b6b9c0_1 *)sub_141a21100(a2->f0x14_32, a2->f0x18_64, v2);
        if (v3 != NULL) {
            sub_145b6b980(a1);
            sub_145b6b9c0(((struct s_14292ad60_37 *)(sub_1403744e0(((void *)(*(uint64_u *)&g_1499aa6b8))))), v3);
        }
        v4 = v2 + 1;
        v2 = v4;
    } while (v1 != v2);
    return;
}

void sub_145b6b980(struct s_145b6b980_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(((char *)((void *)a1)) + v2 + 8);
            VCALL(v3, 4)(v3);
            v2 = v2 + 8;
        } while ((uint64_t)v1 << 3 != v2);
    }
    return;
}

void sub_145b6b9c0(struct s_145b6b9c0_0 *a1, struct s_145b6b9c0_1 *a2)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v14, v15, v18, v19, v22, v23, v24, v25, v26, v27;
    void *v3, *v7, *v16, *v20;
    uint128_t v4, v8, v17, v21;
    uint64_t v12;
    struct s_145b6b9c0_32 *v13;
    uint8_t local_69;
    uint8_t local_68[24];
    uint8_t local_48[32];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4958)));
    if (a1->f0x64_32 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)));
        return;
    }
    v1 = a1->f0x60_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)));
        return;
    }
    v2 = a2->f0x10_32;
    v3 = (void *)a1->f0x70_64;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = v2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 80;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v11 << 2) + 16) != v2) goto continue_145b6bae7;
                if ((v11 | (v6 << 4)) == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)));
                    return;
                }
                v12 = *(uint64_u *)&g_1499aa6b8;
                local_69 = 0;
                v13 = (struct s_145b6b9c0_32 *)((struct class_146301050 *)(v12))->sub_145b6bbc0();
                if ((int8_t)a2->f0xf_8 > -1) {
                    sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), ((void *)(a2->f0x0_64)), a2->f0x8_16);
                } else {
                    *(uint128_t *)local_68 = *(uint128_u *)a2;
                }
                *(ptr_u *)local_48 = local_68;
                *(ptr_u *)&local_48[8] = (void *)sub_14292f160;
                *(ptr_u *)&local_48[16] = (void *)sub_14292f1c0;
                *(ptr_u *)&local_68[16] = &local_69;
                *(ptr_u *)&local_48[24] = (void *)sub_14292f200;
                sub_141d86a20(v13->f0x8_32, ((void *)(v13->f0x10_64)), ((struct s_140007b80_0 *)(local_48)));
                sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
                if (local_69 != 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)));
                    return;
                }
                v14 = a1->f0x60_32;
                if (v14 != 0) {
                    v15 = a2->f0x10_32;
                    v16 = (void *)a1->f0x70_64;
                    v17 = (uint8_t)v15 & 0x7f;
                    v18 = v15 >> 7;
                    for (;;) {
                        v19 = v18 & (v14 - 1);
                        v20 = ((char *)(v16)) + (uint64_t)v19 * 80;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v22 != 0) {
                            v23 = (uint16_t)v22;
                            do {
                                v24 = ctz32(v23);
                                if (*(uint32_u *)(((char *)(v20)) + ((uint64_t)v24 << 2) + 16) != v15) goto continue_145b6bb78;
                                v25 = v24 | (v19 << 4);
                                if (v25 == -1) goto break_b22;
                                sub_14292f210(((struct s_1400056a0_0 *)(((char *)((void *)a1)) + 96)), v25);
                                goto break_b22;
                            continue_145b6bb78:
                                v26 = (v23 - 1) & v23;
                                v23 = v26;
                            } while (v23 != 0);
                        }
                        if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                        v18 = v19 + 1;
                    }
                }
            break_b22:
                if (a1->f0x64_32 != 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)));
                    return;
                }
                ((struct class_1463a01e0 *)((struct class_1463a01e0 *)((uint64_t)a1 + 56)))->vf30();
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)));
                return;
            continue_145b6bae7:
                v27 = (v10 - 1) & v10;
                v10 = v27;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)));
    return;
}
