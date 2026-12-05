#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145774290.h"
#include "unsorted/140118560.h"
#include "unsorted/140260530.h"
#include "unsorted/140299090.h"
#include "unsorted/14076bde0.h"
#include "unsorted/140cdceb0.h"
#include "unsorted/1415b9030.h"
#include "unsorted/1415b9610.h"
#include "unsorted/1415b9640.h"
#include "unsorted/14171f5c0.h"
#include "unsorted/14194b660.h"
#include "unsorted/142608700.h"
#include "unsorted/144f97130.h"
#include "unsorted/14530d380.h"

void class_1461b5c70::vf24()
{
    struct s_1415b9610_0 *v1, *v4;
    uint64_t v2, v3, v5;
    float v6, v7;
    uint32_t local_24;
    uint8_t local_20[8];

    v1 = (struct s_1415b9610_0 *)this->f0xf8_64;
    v2 = sub_140299090(v1);
    v3 = this->f0x100_64;
    if ((uint8_t)v2 == 0) {
        if ((uint8_t)sub_140299090(((void *)(v3))) == 0) goto L_b6;
    }
    if ((uint32_t)sub_145774390(v1, v3) != 0) {
        v4 = (struct s_1415b9610_0 *)this->f0xf8_64;
        if ((uint8_t)sub_140299090(v4) == 0) {
            sub_14260ddb0(&local_24, this->f0x100_64, 0);
            v5 = sub_1426179d0(this->f0x100_64, local_24);
        } else {
            sub_14194bb90(&local_24, v4, 0);
            v5 = sub_1415b9640(v4, local_24);
        }
        if ((uint32_t)v5 != -1) {
            this->f0xe0_32 = v5;
        }
    }
L_b6:
    sub_1415b91f0(this, local_20);
    v6 = *(float_u *)local_20;
    if (v6 == 0.0f) {
        v7 = *(float_u *)&local_20[4];
        if (v7 == 0.0f) {
            return;
        }
    }
    sub_1457743e0(this);
    this->f0xe6_8 = 1;
    this->f0x171_8 = 1;
    return;
}

int32_t sub_145774390(struct s_1415b9610_0 *a1, uint64_t a2)
{
    if ((uint8_t)sub_140299090(a1) != 0) {
        return sub_1415b9610(a1);
    }
    if ((uint8_t)sub_140299090(((void *)(a2))) == 0) {
        return 0;
    }
    return sub_14171f5c0(a2);
}

void sub_1457743e0(struct class_1461b5c70 *a1)
{
    float v1, v2;
    uint32_t v3, v4;
    uint8_t local_20[8];

    sub_1415b91f0(a1, local_20);
    v1 = *(float_u *)local_20;
    v2 = *(float_u *)&local_20[4];
    if (f32_lessgreater(v1, 0.0f) || f32_unordered(v1, 0.0f) || v2 != 0.0f) {
        v3 = f32_to_i64_trunc(v1);
        v4 = f32_to_i64_trunc(v2);
        sub_145774470(((void *)(sub_14076bf70(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)))))))), v3, v4);
        a1->vt->vf26(a1, v3, v4); return;
    }
    return;
}

void sub_145774470(void *a1, uint32_t a2, uint32_t a3)
{
    struct class_1461a8ef0 *v1;
    struct s_1457744e0_0 *v2;

    v1 = (struct class_1461a8ef0 *)sub_144f97130(16);
    if (v1 == NULL) {
        v2 = ((struct s_1457744e0_0 *)(((char *)(a1)) + 24));
        v1 = NULL;
    } else {
        ((struct class_1461a8ef0 *)(v1))->ctor(a2, a3);
        v2 = ((struct s_1457744e0_0 *)(((char *)(a1)) + 24));
    }
    sub_1457744e0(v2, v1); return;
}

struct class_1461a8ef0 *class_1461a8ef0::ctor(uint32_t a2, uint32_t a3)
{
    this->vt = ((struct class_1461a8ef0_vtbl *)((void *)&g_1461a8ef0));
    this->f0x8_32 = a2;
    this->f0xc_32 = a3;
    return this;
}

void sub_1457744e0(struct s_1457744e0_0 *a1, struct class_1461a8ef0 *a2)
{
    struct class_1461a8ef0 *v1;

    v1 = (struct class_1461a8ef0 *)a1->f0x1f0_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    a1->f0x1f0_64 = (uint64_t)a2;
    sub_140cdceb0(((struct s_14050c330_0 *)(a1))); return;
}
