#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14373d250.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140133280.h"
#include "unsorted/140133500.h"
#include "unsorted/1405f2c80.h"
#include "unsorted/142cea5c0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f01370.h"
#include "unsorted/144f01400.h"
#include "unsorted/144f01450.h"
#include "unsorted/144f200a0.h"

int32_t class_146358300::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373d250_32 *v1;
    uint64_t v2, v7, v10;
    struct s_14373d250_33 *v3;
    struct s_14373d250_34 *v4;
    struct s_14373d250_35 *v5;
    uint32_t v6;
    bool v8;
    struct s_14373d250_36 *v9;
    void *v11;
    uint8_t local_3a[2];

    v1 = (struct s_14373d250_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14373d250_33 *)sub_144f01370(a2, 0, 1);
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x12c8_32 == 0 && v3->f0x12cc_32 == 0 && v3->f0x12d0_32 == 0 && v3->f0x12d4_32 == 0) {
        return 0;
    }
    if (((uint64_t)(sub_144f200a0(v3->f0x68_32))) != v2) {
        return 0;
    }
    v4 = (struct s_14373d250_34 *)sub_144dd7510(v1->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_14373d250_35 *)sub_144eb3780(v4->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    sub_140133280(local_3a, 1, 1);
    v6 = 0;
    v7 = 0;
    for (;;) {
        v8 = v6 >= (uint32_t)sub_144db6280(v5->f0x8_64);
        v7 = (v7 & 0xffffffffffffff00) | (uint8_t)v8;
        if (v8) break;
        v9 = (struct s_14373d250_36 *)sub_144db6390(((char *)((void *)v5)) + 64, v6);
        if ((((void *)v9 == v1) | (v9 == NULL)) != 0) goto continue_14373d391;
        v10 = ((uint64_t)(sub_144f01400(v9->f0x9c_32)));
        if (v10 == 0) goto continue_14373d391;
        v11 = (void *)sub_144f01450(((struct s_1402112f0_0 *)(v10 + 16)));
        if (v11 == NULL) goto continue_14373d391;
        if ((uint8_t)sub_1405f2c80(v11, v3->f0x1250_32) != 0) {
            if (((uint64_t)(sub_144f200a0(v3->f0x68_32))) == v2) break;
        }
    continue_14373d391:
        v6 = v6 + 1;
    }
    sub_140133500(*(uint8_t *)local_3a, *(uint8_t *)&local_3a[1]);
    return v7;
}
