#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ba8e40.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140047dc0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051f40.h"
#include "unsorted/14554ca50.h"

struct class_14633b870 *class_14633b870::ctor(void *a2, struct s_142ba8e40_2 *a3)
{
    struct s_142ba8e40_32 *v1;
    struct s_142ba8e40_33 *v2;
    uint32_t v3, v9, v10, v13;
    uint64_t v4, v5, v11;
    uint8_t v6;
    struct s_142ba8e40_34 *v7;
    int32_t v8, v12;
    uint32_t local_50;
    uint8_t local_4c[12];

    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->ctor_2(65);
    this->vt = ((struct class_14633b870_vtbl *)((void *)&g_14633b870));
    this->f0x30_32 = 0;
    this->f0x38_64 = 48;
    this->f0x340_8 = 0;
    this->f0x348_8 = 0;
    this->f0x34_32 = (uint32_t)1 << (*(uint8_t *)a2 & 0x1f);
    this->f0x28_64 = *(uint64_u *)a3->f0x88_64;
    v1 = (struct s_142ba8e40_32 *)a3->f0x80_64;
    if (v1 == NULL) {
        return this;
    }
    v2 = (struct s_142ba8e40_33 *)v1->f0x40_64;
    if (v2 == NULL) {
        return this;
    }
    v3 = v2->f0x14_32;
    *(uint64_u *)&local_4c[4] = v3;
    if (v3 == 0) {
        return this;
    }
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = ((struct s_14002cb00_35 *)(*(ptr_u *)(((char *)((void *)v2)) + (v4 << 3) + 24)));
        if ((uint8_t)sub_140047dc0(v7, 0xbbd65857, &local_50) == 0) {
            if ((uint8_t)sub_140047dc0(v7, 0x54532d85, &local_50) == 0) {
                if ((uint8_t)sub_140047dc0(v7, 0xbd848d90, &local_50) == 0) {
                    if ((uint8_t)sub_140047dc0(v7, 0xd98e1b63, &local_50) == 0) goto L_b9;
                }
            }
        }
        v8 = local_50;
        v9 = v5 + 1;
        v10 = *(uint16_u *)(v7->f0x28_64 + (int64_t)v8 * 80 + 78);
        this->f0x3c_32 = v9;
        v11 = (uint64_t)this + 64 + ((uint64_t)(uint32_t)v5 << 4);
        *(ptr_u *)v11 = ((char *)((void *)v7)) + 24;
        *(uint32_u *)(v11 + 8) = v8;
        *(uint32_u *)(v11 + 12) = v10 - 1;
        v6 = this->f0x340_8;
        v5 = v9;
    L_b9:
        if ((v6 & 1) != 0) goto continue_b12;
        if ((uint8_t)sub_140047dc0(v7, 0x818a9596, local_4c) != 0) {
            v12 = *(uint32_u *)local_4c;
            v13 = *(uint16_u *)(v7->f0x28_64 + (int64_t)v12 * 80 + 78);
            this->f0x340_8 = 1;
            this->f0x348_64 = (uint64_t)v7 + 24;
            this->f0x350_32 = v12;
            this->f0x354_32 = v13 - 1;
            v6 = 1;
        }
    continue_b12:
        v4 = v4 + 1;
    } while (*(uint64_u *)&local_4c[4] != v4);
    return this;
}
