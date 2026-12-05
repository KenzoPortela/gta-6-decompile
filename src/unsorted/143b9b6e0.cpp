#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b9b6e0.h"
#include "unsorted/140057650.h"
#include "unsorted/1406d6de0.h"
#include "unsorted/14207e350.h"
#include "unsorted/143b99c70.h"
#include "unsorted/143b99d00.h"
#include "unsorted/144d9a260.h"

struct class_146530b90 *class_146530b90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_146530b90__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x77adb7a3) | (a2 == 0x390c48e3);
}

void *class_146530b90__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x390c48e3;
    return a2;
}

struct class_14659e650 *class_146530b90__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c1e040));
}

void class_146530b90::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146530b90_vtbl *)((void *)&g_146530b90));
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    ((struct class_146530ad0 *)((struct class_146530ad0 *)this))->dtor(); return;
}
