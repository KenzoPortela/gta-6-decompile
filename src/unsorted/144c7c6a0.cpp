#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c7c6a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1407f5140.h"
#include "unsorted/143c43f10.h"
#include "unsorted/143c44b50.h"
#include "unsorted/143c44b90.h"
#include "unsorted/14488b680.h"
#include "unsorted/14488fc60.h"
#include "unsorted/144890010.h"
#include "unsorted/1448900f0.h"
#include "unsorted/144c7c250.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"

uint64_t class_146702ad0::vf15()
{
    void *v1, *v4, *v6, *v9;
    struct s_144c7c6a0_32 *v2;
    uint64_t v3, v7, v10;
    uint32_t v5, v8;
    uint64_t local_30;
    uint64_t local_28;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 36) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_30);
        v2 = (struct s_144c7c6a0_32 *)local_30;
        if (v2 != NULL) {
            if ((uint8_t)sub_14488fff0(v2) != 0) {
                return 0;
            }
            v3 = (uint64_t)(uint8_t)sub_1407f5c70(v2->f0x110_32) * 3 + 2;
            return v3;
        }
    }
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_30);
    v4 = (void *)local_30;
    if (v4 == NULL) {
        return 5;
    }
    VCALL(v4, 39)(v4, &local_28);
    if (local_28 == 0) {
        return 5;
    }
    v5 = this->f0x9c_32;
    if (v5 != 0) {
        v6 = (void *)this->f0xa0_64;
        v7 = (uint64_t)v5 << 3;
        do {
            v3 = sub_144c7c9b0(this, v4, v6);
            if ((uint32_t)v3 != 0) {
                return v3;
            }
            v6 = ((char *)(v6)) + 8;
            v7 = v7 - 8;
        } while (v7 != 0);
    }
    v8 = this->f0xbc_32;
    if (v8 == 0) {
        return 0;
    }
    v9 = (void *)this->f0xc0_64;
    v10 = (uint64_t)v8 << 3;
    do {
        v3 = sub_144c7c9b0(this, v4, v9);
        if ((uint32_t)v3 != 0) {
            return v3;
        }
        v9 = ((char *)(v9)) + 8;
        v10 = v10 - 8;
    } while (v10 != 0);
    return 0;
}

void class_146702ad0::vf16()
{
    void *v1;
    struct s_14488ffd0_0 *v2;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 36) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
        v2 = (struct s_14488ffd0_0 *)local_20;
        if (v2 != NULL) {
            sub_14488ffd0(v2);
        }
    }
    this->f0x9c_32 = 0;
    this->f0xbc_32 = 0;
    return;
}

void class_146702ad0::vf40(uint64_t a2, uint32_t a3)
{
    if (a3 == 0) {
        this->sub_144c7c830(); return;
    }
    return;
}

void class_146702ad0::sub_144c7c830()
{
    void *v1, *v3, *v5, *v8, *v10;
    struct s_144890010_0 *v2;
    uint32_t v4, v7;
    uint64_t v6, v9;
    uint64_t local_40;
    uint64_t local_38;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 36) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_38);
        v2 = (struct s_144890010_0 *)local_38;
        if (v2 != NULL) {
            if (*(uint8_t *)(this->f0x8_64 + 56) == 0) {
                sub_144890010(v2); return;
            }
            sub_1448900f0(v2); return;
        }
    }
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_38);
    v3 = (void *)local_38;
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 39)(v3, &local_40);
    if (local_40 == 0) {
        return;
    }
    v4 = this->f0xbc_32;
    if (v4 != 0) {
        v5 = (void *)this->f0xc0_64;
        v6 = 0;
        do {
            VCALL(v3, 39)(v3, &local_40);
            sub_143c44a00(((void *)(local_40)), *(uint32_u *)(((char *)(v5)) + v6));
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    }
    v7 = this->f0x9c_32;
    if (v7 != 0) {
        v8 = (void *)this->f0xa0_64;
        v9 = 0;
        do {
            VCALL(v3, 39)(v3, &local_40);
            sub_143c449b0(((void *)(local_40)), *(uint32_u *)(((char *)(v8)) + v9));
            v9 = v9 + 8;
        } while ((uint64_t)v7 << 3 != v9);
    }
    if (*(uint8_t *)(this->f0x8_64 + 80) != 0 && (this->f0x88_8 & 8) != 0) {
        VCALL(v3, 39)(v3, &local_40);
        v10 = (void *)local_40;
        VCALL(v10, 9)(v10);
    }
    return;
}

int32_t sub_144c7c9b0(struct class_146702ad0 *a1, void *a2, void *a3)
{
    struct s_144c7c9b0_32 *v1;
    uint32_t v2, v4;
    void *v3;
    uint8_t local_39;
    uint64_t local_38;
    uint64_t local_30;

    VCALL(a2, 39)(a2, &local_38);
    v1 = (struct s_144c7c9b0_32 *)local_38;
    v2 = *(uint32_u *)a3;
    if ((uint8_t)sub_143c44b50(v1->f0x2c_32, ((void *)(v1->f0x30_64)), v2) == 0) {
        VCALL(a2, 39)(a2, &local_38, v2);
        v3 = (void *)local_38;
        v4 = *(uint32_u *)a3;
        sub_145100c20(((struct class_1463cda20 *)(a1->f0x48_64)), &local_30);
        VCALL(v3, 7)(v3, local_30, v4);
    }
    local_39 = 0;
    VCALL(a2, 39)(a2, &local_38);
    if ((uint8_t)sub_143c44ae0(((void *)(local_38)), *(uint32_u *)a3, &local_39) == 0) {
        if (local_39 != 0) {
            return 5;
        }
        VCALL(a2, 39)(a2, &local_38);
        if ((uint8_t)sub_143c44b90(((void *)(local_38)), *(uint32_u *)a3)   == 0) {
            return 2;
        }
    }
    return 0;
}
