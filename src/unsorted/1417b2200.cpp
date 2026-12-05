#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417b2200.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14063a740.h"
#include "unsorted/140c7afa0.h"
#include "unsorted/1417b2360.h"
#include "unsorted/142b6cf50.h"
#include "unsorted/142b6cf70.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450d8ed0.h"

int32_t class_1466028d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1417b2200_32 *v1;
    uint32_t v2, v10, v11, v13, v16;
    struct s_1417b2200_33 *v3;
    struct s_1417b2200_34 *v4;
    struct s_1417b2200_35 *v5;
    struct s_1417b2200_36 *v6;
    uint16_t v7;
    uint64_t v8, v12, v17;
    void *v9, *v14, *v15;
    uint32_t local_34;

    v1 = (struct s_1417b2200_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1417b2200_33 *)sub_140c7b530(v2);
    if (v3 != NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1417b2200_34 *)sub_1417b2360(v2);
        if (v4 == NULL) {
            return 0;
        }
    }
    if (this->f0x20_8 == 1) {
        v5 = (struct s_1417b2200_35 *)sub_1450da490(v2);
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_1417b2200_36 *)v5->f0xb48_64;
        if (v6 == NULL) {
            v6 = (struct s_1417b2200_36 *)v5->f0xb50_64;
            if (v6 == NULL) {
                return 0;
            }
        }
        if ((v6->f0x8_8 & 1) != 0) {
            return 0;
        }
    }
    v7 = this->f0x18_16;
    if (v7 == 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    if (v3 != NULL) {
        v8 = sub_142b6cf70(((struct s_140231120_104 *)(v3->f0x230_64)));
        v9 = (void *)this->f0x10_64;
        v10 = 0;
        for (;;) {
            if (v10 == (~((int32_t)v8 >> 31) & (uint32_t)v8)) {
                return 0;
            }
            sub_142b6cf50(v3, &local_34, v10);
            v11 = local_34;
            v12 = 0;
            do {
                if (*(uint32_u *)(((char *)(v9)) + v12) == v11) {
                    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                }
                v12 = v12 + 4;
            } while ((uint32_t)v7 << 2 != v12);
            v10 = v10 + 1;
        }
    }
    if (v4 == NULL) {
        return 0;
    }
    v13 = v4->f0x16c_32;
    if (v13 == 0) {
        return 0;
    }
    v14 = (void *)this->f0x10_64;
    v15 = ((char *)((void *)v4)) + 368;
    do {
        v16 = *(uint32_u *)v15;
        v17 = 0;
        do {
            if (*(uint32_u *)(((char *)(v14)) + v17) == v16) {
                v3 = NULL;
                return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            }
            v17 = v17 + 4;
        } while ((uint32_t)v7 << 2 != v17);
        v15 = ((char *)(v15)) + 4;
    } while ((uint64_t)v15 != (uint64_t)v4 + ((uint64_t)v13 << 2) + 368);
    return 0;
}
