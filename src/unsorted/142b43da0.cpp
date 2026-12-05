#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b43da0.h"
#include "unsorted/142b43800.h"
#include "unsorted/144d9a260.h"

void sub_142b43da0(void)
{
    struct class_146333840 *v1;

    v1 = (struct class_146333840 *)sub_144d9c160(200);
    if (v1 != NULL) {
        ((struct class_146333840 *)(v1))->ctor();
    }
    return;
}

void sub_142b43dd0(uint64_t a1, struct class_146333840 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146333840 *)(a2))->ctor(); return;
}

struct class_146333840 *class_146333840::ctor()
{
    ((struct class_1463337e0 *)((struct class_1463337e0 *)this))->ctor();
    this->vt = ((struct class_146333840_vtbl *)((void *)&g_146333840));
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    this->f0xc0_32 = 0;
    return this;
}

struct class_146333840 *class_146333840::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    this->vt = ((struct class_146333840_vtbl *)((void *)&g_146333840));
    v1 = this->f0xba_16;
    if (v1 != 0) {
        v2 = (void *)this->f0xb0_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            if (*(uint16_u *)(((char *)(v4)) + 10) == 0) goto continue_b5;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b5:
            v3 = v3 + 24;
        } while ((uint64_t)((uint32_t)v1 << 3) * 3 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    ((struct class_1463337e0 *)((struct class_1463337e0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
