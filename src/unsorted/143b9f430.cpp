#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b9f430.h"
#include "unsorted/1406d7030.h"
#include "unsorted/14207e920.h"
#include "unsorted/144d9a260.h"

struct class_146530790 *class_146530790::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_146530790__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x56bbf31b) | (a2 == 0xaea7fa17);
}

void *class_146530790__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xaea7fa17;
    return a2;
}

void class_146530790::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146530790_vtbl *)((void *)&g_146530790));
    v1 = this->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return;
}
