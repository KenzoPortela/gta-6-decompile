#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141893ce0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006afe0.h"
#include "unsorted/1400b1e90.h"
#include "unsorted/140115aa0.h"
#include "unsorted/1402529b0.h"
#include "unsorted/140321c30.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14054aff0.h"
#include "unsorted/14068ade0.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/140a60570.h"
#include "unsorted/140ac4d20.h"
#include "unsorted/140af8330.h"
#include "unsorted/140cdad50.h"
#include "unsorted/1414c1780.h"
#include "unsorted/1416f53f0.h"
#include "unsorted/1416f5440.h"
#include "unsorted/14178ea20.h"
#include "unsorted/14178ecf0.h"
#include "unsorted/141795430.h"
#include "unsorted/141aa94c0.h"
#include "unsorted/142239eb0.h"
#include "unsorted/142cbeb70.h"
#include "unsorted/142cbee30.h"
#include "unsorted/142cbefc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144f01400.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144fb28c0.h"
#include "unsorted/1451dbdb0.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/1453df200.h"
#include "unsorted/141187270.h"

void sub_141893ce0(struct s_141893ce0_0 *a1, struct s_141893ce0_1 *a2, uint32_t a3)
{
    uint32_t v1, v5, v6, v9, v14, v34;
    uint8_t v2;
    struct s_141893ce0_33 *v3;
    struct s_141893ce0_32 *v4;
    uint64_t v7, v10, v19, v21, v26, v28, v29, v31;
    bool v8;
    void *v11, *v12, *v32;
    struct s_141893ce0_34 *v13, *v16, *v22, *v23;
    struct s_142cbee30_0 *v15;
    struct s_141893ce0_35 *v17;
    struct s_141893ce0_36 *v18;
    struct s_1451dc190_0 *v20;
    struct s_141893ce0_37 *v24;
    struct s_141893ce0_39 *v25;
    struct s_141893ce0_41 *v27;
    struct s_141893ce0_44 *v30;
    struct s_1416f5440_0 *v33;
    uint32_t local_22c;
    uint64_t local_228;
    uint64_t local_220;
    uint8_t local_218[228];
    uint8_t local_f8[184];

    v1 = a1->f0x0_32;
    v2 = a3;
    if (v1 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v1 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_141893ce0_33 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = sub_144fb28c0(v3->f0x9c_32);
    if ((uint8_t)sub_140cdb1e0(a1->f0x124c_32) != 0) {
        v2 = (uint8_t)a3 | a1->f0x11dc_8;
    }
    v8 = a2 == NULL;
    if ((((uint8_t)v7 ^ 1) | v8) == 0) {
        if ((a2->f0x1c_8 & 8) != 0) {
            if (v2 == 0) {
                v9 = 0;
            } else {
                v9 = a1->f0x11d0_32;
            }
            sub_1407d1e30(((struct class_1466e56c0 *)(local_218)));
            sub_142cbeb70(a1, a2, ((struct s_1403feb80_0 *)(((char *)((void *)a2)) + 8)), ((struct s_1402246e0_0 *)(local_218)), v9);
            if ((a2->f0x1c_8 & 0x10) != 0) {
                sub_141aa9b10(((struct s_1402246e0_0 *)(local_218)), 0x3755f240);
            }
            sub_141799750(*(uint64_u *)(((char *)(sub_144dd30d0(v3->f0x9c_32))) + 8), ((struct s_1400010f0_32 *)(local_218)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
            if (*(uint16_u *)&local_218[226] == 0) {
                return;
            }
            v10 = *(uint64_u *)&local_218[216];
            if (v10 == 0) {
                return;
            }
            sub_144d9c130(v10);
            return;
        }
    }
    v11 = ((char *)((void *)a1)) + 4056;
    *(uint128_u *)&a1->f0xfc8_64 = 0;
    sub_14068ade0(((struct s_140322280_0 *)(v11)));
    a1->f0x12d8_64 = a1->f0x12d8_64 & 0xfffffddffffbffff;
    if (v2 == 0) {
        a1->f0x11d5_64 = 0;
        a1->f0x11d0_64 = 0;
    }
    if (v8) {
        return;
    }
    v12 = (void *)sub_144f200a0(a1->f0x68_32);
    if ((uint8_t)v7 == 0) {
        return;
    }
    v13 = ((struct s_14006aff0_33 *)(((char *)((void *)a2)) + 8));
    if ((a2->f0x40_8 & 0x40) != 0) {
        v14 = a2->f0x3c_32;
        v15 = ((struct s_142cbee30_0 *)(*(ptr_u *)&g_14abb6910));
        local_22c = v14;
        v16 = (struct s_141893ce0_34 *)((struct class_146351ac8 *)(v15))->sub_142cbee30(v3, v12, v14, ((uint64_t)(local_218)), 0);
        v13 = v16 != NULL ? v16 : v13;
        v17 = (struct s_141893ce0_35 *)sub_144da6540(v3->f0x9c_32);
        if (v17 != NULL) {
            v18 = (struct s_141893ce0_36 *)v17->f0x1098_64;
            if (v18 != NULL) {
                v19 = ((uint64_t)(sub_14178ecf0(v18->f0xc8_32, ((void *)(v18->f0xd0_64)), local_22c)));
                if (v19 != 0) {
                    v20 = ((struct s_1403222f0_0 *)(*(ptr_u *)v19));
                    local_220 = v19;
                    v21 = ((uint64_t)(sub_1451dc190(v20)));
                    local_228 = v21;
                    if (v21 != 0) {
                        a1->f0xfc8_64 = (uint64_t)a2;
                        v22 = (struct s_141893ce0_34 *)sub_14223b990(v18->f0xd8_32, ((void *)(v18->f0xe0_64)), local_22c);
                        v23 = v22 != NULL ? v22 : v13;
                        a1->f0xfd0_64 = (uint64_t)v23;
                        v24 = (struct s_141893ce0_37 *)local_228;
                        if ((uint32_t)sub_142cbefc0(a2, ((struct s_142cbefc0_1 *)(v23)), ((struct s_140ac4de0_36 *)(v24))) == 2) {
                            v24->f0x2ad_8 = v24->f0x2ad_8 | 0x40;
                        }
                        sub_140322280(((struct s_140322280_0 *)(v11)), ((struct s_1403222f0_0 *)(v24)));
                        sub_14068ade0(((struct s_140322280_0 *)(local_220)));
                        sub_14223b650(((struct s_140d005c0_33 *)(*(uint64_u *)(((char *)(sub_144da6540(v3->f0x9c_32))) + 4248))));
                        v25 = ((struct s_141893ce0_39 *)(*(ptr_u *)&g_14ab760a0));
                        v26 = ((uint64_t)(sub_144f01400(v3->f0x9c_32)));
                        sub_14054b130(((struct class_1461fd800 *)(*(uint64_u *)(v25->f0x440_64 + 648))), ((void *)(v26)));
                        v27 = ((struct s_141893ce0_41 *)(*(ptr_u *)&g_14ab760a0));
                        v28 = ((uint64_t)(sub_144f01400(v3->f0x9c_32)));
                        sub_140af8990(((struct class_1461fd800 *)(*(uint64_u *)(v27->f0x440_64 + 648))), v28);
                        return;
                    }
                }
            }
        }
    }
    if (v13->f0x0_32 == 0) {
        return;
    }
    if (sub_140a60af0(v3, 0) != 0) {
        a1->f0xfc8_64 = (uint64_t)a2;
        a1->f0xfd0_64 = (uint64_t)v13;
        v29 = a1->f0x12d8_64;
        a1->f0x12d8_64 = v2 == 0 ? (v29 & 0xfffffddfffffffff) | 0x2000000000 : v29 | 0x22000000000;
        v30 = ((struct s_141893ce0_44 *)(*(ptr_u *)&g_14ab760a0));
        v31 = ((uint64_t)(sub_144f01400(v3->f0x9c_32)));
        sub_14054b130(((struct class_1461fd800 *)(*(uint64_u *)(v30->f0x440_64 + 648))), ((void *)(v31))); return;
    }
    if ((uint8_t)sub_144e72530(v3->f0x9c_32) == 0 || v13->f0x0_32 == 0) {
        return;
    }
    if (sub_1453df200(v3->f0x30_8) == 0) {
        return;
    }
    v32 = (void *)VCALL(v3, 45)(v3, 1);
    if (v32 == NULL) {
        return;
    }
    v33 = (struct s_1416f5440_0 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v32, 44)(v32))), 0xe61709e7);
    if (v33 == NULL) {
        return;
    }
    v34 = sub_140115aa0(((void *)(".Animals")), v13->f0x0_32) * 9;
    sub_1416f53f0(v33, ((v34 >> 11) ^ v34) * 0x8001); return;
}
