#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e51800.h"
#include "unsorted/140ac4280.h"
#include "unsorted/1413db070.h"
#include "unsorted/1413db210.h"
#include "unsorted/144d9a260.h"

void sub_143e51800(void)
{
    struct class_14655c618 *v1;

    v1 = (struct class_14655c618 *)sub_144d9c160(336);
    if (v1 != NULL) {
        ((struct class_14655c618 *)(v1))->ctor();
    }
    return;
}

void sub_143e51830(uint64_t a1, struct class_14655c618 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655c618 *)(a2))->ctor(); return;
}

struct class_14655c618 *class_14655c618::ctor()
{
    ((struct class_14655c5e0 *)((struct class_14655c5e0 *)this))->ctor();
    this->vt = ((struct class_14655c618_vtbl *)((void *)&g_14655c618));
    this->f0xb8_8 = 0;
    this->f0xf8_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    this->f0x148_32 = 0;
    return this;
}

struct class_14655c618 *class_14655c618::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    this->vt = ((struct class_14655c618_vtbl *)((void *)&g_14655c618));
    v1 = this->f0x14a_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x140_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            if (*(uint16_u *)(((char *)(v4)) + 210) == 0) goto continue_b5;
            v5 = *(uint64_u *)(((char *)(v4)) + 200);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b5:
            v3 = v3 + 216;
        } while ((uint64_t)v1 * 216 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    ((struct class_1461ce4c8 *)((struct class_1461ce4c8 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
