#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14432f7c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1403ada20.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1408211d0.h"
#include "unsorted/1443c1900.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"

int8_t sub_14432f7c0(struct s_14432f7c0_0 *a1)
{
    sub_14432f7e0(a1->f0x10_64);
    return 1;
}

void sub_14432f7e0(struct s_144db7a60_0 *a1)
{
    struct s_14432f7e0_32 *v1;
    struct s_14432f7e0_33 *v2;

    v1 = (struct s_14432f7e0_32 *)sub_144db7a60(a1);
    v2 = (struct s_14432f7e0_33 *)sub_14432f840(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_1408211d0(v2->f0x20_32) == 0) {
            sub_1443c1fb0(v1, -1.0f);
            sub_1403adcb0(v2); return;
        }
    }
    return;
}

void *sub_14432f840(uint32_t a1)
{
    struct s_14432f840_32 *v1;
    struct s_14432f840_33 *v2;
    uint32_t v3, v7;
    void *v4, *v5, *v8, *v10;
    struct s_14432f840_34 *v6;
    uint64_t v9;

    v1 = (struct s_14432f840_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_14432f840_33 *)v1->f0x6e70_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x14_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (void *)v2->f0x18_64;
    v5 = v4;
    do {
        v6 = *(ptr_u *)v5;
        do {
            v7 = v6->f0xc_32;
            if (v7 == 0) goto continue_b10;
            v8 = (void *)v6->f0x10_64;
            v9 = 0;
            do {
                v10 = *(ptr_u *)(v8 + v9);
                if (v10 != NULL) {
                    if ((uint8_t)VCALL(v10, 0)(v10, 0xe56fc1b1)   != 0) {
                        return v10;
                    }
                }
                v9 = v9 + 8;
            } while ((uint64_t)v7 << 3 != v9);
        continue_b10:
            v6 = (struct s_14432f840_34 *)v6->f0x28_64;
        } while (v6 != NULL);
        v5 = v5 + 8;
    } while ((uint64_t)v5 != (uint64_t)v4 + ((uint64_t)v3 << 3));
    return NULL;
}
