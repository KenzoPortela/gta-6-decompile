#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b9b7b0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14207e390.h"
#include "unsorted/143b99c70.h"
#include "unsorted/143b99d00.h"
#include "unsorted/144d9a260.h"

struct class_146530b50 *class_146530b50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_146530b50__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x77adb7a3) | (a2 == 0x182041f9);
}

void *class_146530b50__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x182041f9;
    return a2;
}

void class_146530b50::dtor()
{
    void *v1, *v4;
    uint16_t v2;
    uint64_t v3;

    this->vt = ((struct class_146530b50_vtbl *)((void *)&g_146530b50));
    v1 = (void *)this->f0x28_64;
    v2 = this->f0x30_16;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint32_t)v2 << 3 != v3);
        v1 = (void *)this->f0x28_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    ((struct class_146530ad0 *)((struct class_146530ad0 *)this))->dtor(); return;
}
