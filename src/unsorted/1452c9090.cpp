#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452c9090.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018d40.h"
#include "unsorted/140093420.h"
#include "unsorted/1401b3540.h"
#include "unsorted/1403ca270.h"
#include "unsorted/144391990.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd1ac0.h"
#include "unsorted/144eca5f0.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/145074600.h"
#include "unsorted/145242f80.h"
#include "unsorted/1452c9270.h"

void class_1465e8640::dtor()
{
    struct s_1452c9090_32 *v1;
    uint32_t v2, v4, v7, v10;
    struct s_1452c9090_33 *v3;
    void *v5, *v9, *v12;
    struct s_1452c9270_0 *v6;
    uint64_t v8, v11;

    this->vt = ((struct class_1465e8640_vtbl *)((void *)&g_1465e8640));
    v1 = (struct s_1452c9090_32 *)this->f0x238_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1452c9090_33 *)this->f0x230_64;
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        v3->f0x10_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    this->f0x20c_32 = 0;
    v5 = (void *)this->f0x210_64;
    if (((v5 == NULL) | ((uint64_t)this + 536 == (uint64_t)v5)) == 0) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x208_32 = 5;
    this->f0x210_64 = 0;
    v6 = (struct s_1452c9270_0 *)this->f0x70_64;
    v7 = this->f0x6c_32;
    if (v7 != 0) {
        v8 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 6);
        do {
            sub_1452c9270(v6);
            v6 = ((struct s_145074a90_32 *)(((char *)((void *)v6)) + 80));
            v8 = v8 - 80;
        } while (v8 != 0);
        v6 = (struct s_1452c9270_0 *)this->f0x70_64;
    }
    this->f0x6c_32 = 0;
    if (((v6 == NULL) | ((uint64_t)this + 120 == (uint64_t)v6)) == 0) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x68_32 = 5;
    this->f0x70_64 = 0;
    v9 = (void *)this->f0x50_64;
    v10 = this->f0x4c_32;
    if (v10 != 0) {
        v11 = 0;
        for (;;) {
            v12 = *(ptr_u *)(((char *)(v9)) + v11);
            if (v12 != NULL) {
                if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149ab0660)), ((uint64_t)(v12))) == 0) {
                    sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v12)));
                } else {
                    sub_144eca860(((struct s_14033ded0_1 *)(&g_149ab0660)), v12);
                }
            }
            v11 = v11 + 16;
            if ((uint64_t)v10 << 4 == v11) break;
        }
        v9 = (void *)this->f0x50_64;
    }
    this->f0x4c_32 = 0;
    if (((v9 == NULL) | ((uint64_t)this + 88 == (uint64_t)v9)) == 0) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    this->f0x48_32 = 1;
    this->f0x50_64 = 0;
    ((struct class_1465e8600 *)((struct class_1465e8600 *)this))->dtor(); return;
}

void class_1465e8600::dtor()
{
    struct s_1452c9250_32 *v1;

    this->vt = ((struct class_1465e8600_vtbl *)((void *)&g_1465e8600));
    v1 = (struct s_1452c9250_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    sub_144dd1d70(((struct s_1403b4f50_33 *)(v1->f0x30_64))); return;
}
