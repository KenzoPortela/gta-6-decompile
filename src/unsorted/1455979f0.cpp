#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455979f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004b40.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140133280.h"
#include "unsorted/140133500.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140437550.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f01400.h"
#include "unsorted/144f01450.h"
#include "unsorted/144fdef30.h"

int8_t class_146618af0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1455979f0_32 *v1;
    uint32_t v2, v5, v10;
    struct s_1455979f0_33 *v3, *v9;
    struct s_1455979f0_34 *v4;
    uint16_t v6;
    void *v7, *v8;
    int32_t v11;
    uint64_t v12;
    struct s_1455979f0_35 *v13;
    uint8_t local_4a[10];

    if (this->f0x20_16 == 0) {
        return 0;
    }
    v1 = (struct s_1455979f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1455979f0_33 *)sub_144f01400(v2);
    v4 = (struct s_1455979f0_34 *)sub_144fdf400(v2);
    if (v3 == NULL || v4 == NULL) {
        return 0;
    }
    sub_140133280(local_4a, 1, 1);
    if (sub_144f01450(((struct s_1402112f0_0 *)(((char *)((void *)v3)) + 16))) == 0) {
        v5 = 0;
    } else {
        v5 = v3->f0x550_32;
    }
    sub_140133500(*(uint8_t *)local_4a, *(uint8_t *)&local_4a[1]);
    v6 = this->f0x20_16;
    if (v6 == 0) {
        return 0;
    }
    v7 = (void *)this->f0x18_64;
    v8 = v7;
    v9 = ((struct s_140403080_38 *)(((char *)((void *)v4)) + 768));
    do {
        v10 = *(uint32_u *)v8;
        if (v10 == 0) goto continue_b11;
        if (v5 == v10) {
            return 1;
        }
        if (this->f0x28_8 != 1) goto continue_b11;
        *(ptr_u *)&local_4a[2] = v9;
        sub_140004b40(((struct s_140004b40_0 *)(v9)));
        v11 = v4->f0x2fc_32;
        if (v11 < 1) {
            v9 = ((struct s_140403080_38 *)(*(ptr_u *)&local_4a[2]));
            sub_144d9dab0(((struct s_140004b40_0 *)(v9)));
            v3 = v9;
            goto continue_b11;
        }
        v12 = 0;
        v3 = (struct s_1455979f0_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
        do {
            v13 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)v4)) + 440 + ((uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v12 << 1) + 732) << 4) + 8)));
            if (v13 != NULL && v13->f0x10_32 == v10) break;
            v12 = v12 + 1;
            v3 = (struct s_1455979f0_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v12 < (uint64_t)v11));
        } while (v12 != (uint64_t)v11);
        v9 = ((struct s_140403080_38 *)(*(ptr_u *)&local_4a[2]));
        sub_144d9dab0(((struct s_140004b40_0 *)(v9)));
        if (((uint8_t)(uint64_t)v3 & 1) == 0) goto continue_b11;
        return 1;
    continue_b11:
        v8 = ((char *)(v8)) + 4;
    } while ((uint64_t)v8 != (uint64_t)v7 + ((uint64_t)v6 << 2));
    return 0;
}
