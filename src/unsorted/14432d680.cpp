#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14432d680.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001a900.h"
#include "unsorted/14002dec0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1436cddd0.h"
#include "unsorted/14432b500.h"
#include "unsorted/14432d620.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f96a30.h"

int32_t class_1465c4d60::vf4(struct s_14002dec0_36 *a2)
{
    struct s_14432d680_32 *v1;
    struct s_14432d680_33 *v2;
    struct s_14432d680_34 *v3;
    uint32_t v4, v9, v12;
    void *v5, *v8;
    uint64_t v6, v10;
    struct s_14432d680_35 *v7;
    struct s_14432d680_36 *v11;
    uint8_t local_48[16];

    v1 = (struct s_14432d680_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14432d680_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14432d680_34 *)v2->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b8;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        do {
            v7 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b7;
            if ((uint8_t)VCALL(v7, 0)(v7, 0x741eeb28)   == 0) goto continue_b7;
            if (sub_14432bb00(((struct s_140019090_34 *)(v7)), ((struct s_140214ba0_0 *)(v2))) == 0) {
                return 0;
            }
            *(uint128_t *)local_48 = 0;
            sub_14432d790(((struct s_1400856c0_33 *)(v2)), this->f0x10_64, this->f0x18_32, ((struct s_140003fc0_0 *)(local_48)));
            v8 = *(ptr_u *)&local_48[8];
            v9 = *(uint32_u *)&local_48[4];
            if (v9 != 0) {
                v10 = 0;
                do {
                    v11 = ((struct s_14001a900_33 *)(*(ptr_u *)(((char *)(v8)) + v10)));
                    if (v11 == NULL) goto continue_b15;
                    if (v11->f0x70_32 - 7 > 0xfffffffa) {
                        v12 = ((uint64_t)this & 0xffffffffffffff00) | 1;
                        goto L_b19;
                    }
                continue_b15:
                    v10 = v10 + 8;
                } while ((uint64_t)v9 << 3 != v10);
            }
            v12 = 0;
        L_b19:
            if (v8 == NULL) {
                return v12;
            }
            sub_144d9c130(((uint64_t)(v8)));
            return v12;
        continue_b7:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_b8:
        v3 = (struct s_14432d680_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return 0;
}

void sub_14432d790(struct s_14432d7c0_0 *a1, uint64_t a2, uint32_t a3, struct s_14432d800_3 *a4)
{
    if (a1 == NULL) {
        return;
    }
    if (a3 == 1) {
        sub_1436d51b0(((struct s_1436d51b0_0 *)(*(uint64_u *)&g_14a9b3e18)), a2, a4); return;
    }
    if (a3 == 0) {
        sub_14432d7c0(a1, a2, a4); return;
    }
    return;
}

void sub_14432d7c0(struct s_14432d7c0_0 *a1, uint64_t a2, struct s_14432d800_3 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_14432d7c0_32 *v4;

    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_140384c90_32 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        if (v4 != NULL) break;
        v3 = v3 + 8;
        if ((uint64_t)v1 << 3 == v3) {
            return;
        }
    }
    sub_14432d800(v4->f0x1c_32, ((void *)(v4->f0x20_64)), a2, a3); return;
}

void sub_14432d800(uint32_t a1, void *a2, uint64_t a3, struct s_14432d800_3 *a4)
{
    void *v1, *v4, *v16, *v19;
    struct s_14432d800_32 *v2;
    uint32_t v3, v7, v9, v10, v11, v14, v17, v18;
    uint64_t v5, v12, v13, v15, v20;
    struct s_14432d800_33 *v6;
    struct s_14432d800_34 *v8;
    uint64_t local_60;

    if (a1 == 0) {
        return;
    }
    v1 = a2;
    do {
        v2 = ((struct s_14000bb80_33 *)(*(ptr_u *)v1));
        if (v2 == NULL) goto continue_b21;
        v3 = v2->f0x24_32;
        if (v3 == 0) goto continue_b21;
        v4 = (void *)v2->f0x28_64;
        v5 = 0;
        do {
            v6 = ((struct s_14432d800_33 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (v6 == NULL) goto continue_b7;
            v7 = v6->f0x0_32;
            if (v7 == 0x1ffff) goto continue_b7;
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a9b3f48));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((v7 ^ v10) > 0x1ffff || (v11 = v8->f0x30_32, (v10 & v11) != v11)) goto continue_b7;
            v12 = v8->f0x0_64;
            if (v12 == 0) goto continue_b7;
            if (*(uint64_u *)(v6->f0x8_64 + 8) != a3) goto continue_b7;
            v13 = v9 * v8->f0x8_32;
            v14 = a4->f0x4_32;
            if (v14 != a4->f0x0_32) {
                v15 = v14;
                v16 = (void *)a4->f0x8_64;
            } else {
                v17 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                v16 = (void *)sub_144d9c140(8, (uint64_t)v17 << 3);
                v18 = a4->f0x4_32;
                if (v18 != 0) {
                    v19 = (void *)a4->f0x8_64;
                    local_60 = (uint64_t)v16;
                    memcpy(v16, v19, (uint64_t)v18 << 3);
                }
                v20 = a4->f0x8_64;
                if (v20 != 0) {
                    local_60 = (uint64_t)v16;
                    sub_144d9c130(v20);
                }
                a4->f0x8_64 = (uint64_t)v16;
                a4->f0x0_32 = v17;
                v15 = a4->f0x4_32;
            }
            a4->f0x4_32 = v15 + 1;
            *(uint64_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 3)) = v12 + v13;
        continue_b7:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b21:
        v1 = ((char *)(v1)) + 8;
    } while ((uint64_t)v1 != (uint64_t)a2 + ((uint64_t)a1 << 3));
    return;
}
