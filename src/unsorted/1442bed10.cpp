#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442bed10.h"
#include "unsorted/140057650.h"
#include "unsorted/141794f50.h"
#include "unsorted/144d9a260.h"

struct class_1465cd9c0 *class_1465cd9c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1465cd9c0__vf3(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x990466ed) | (a2 == 0x22a68fad);
}

void *class_1465cd9c0__vf4(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x22a68fad;
    return a2;
}

struct class_14659e650 *class_1465cd9c0__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ccdcb0));
}

void class_1465cd9c0::dtor()
{
    void *v1;

    this->vt = ((struct class_1465cd9c0_vtbl *)((void *)&g_1465cd9c0));
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
