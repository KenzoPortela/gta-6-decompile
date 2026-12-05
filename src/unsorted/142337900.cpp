#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142337900.h"
#include "unsorted/1411cf130.h"
#include "unsorted/14195c2a0.h"
#include "unsorted/14232c610.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/14587b740.h"

struct class_1461b8300 *class_1461b8300::deleting_dtor(uint32_t a2)
{
    void *v1;

    v1 = (void *)this->f0x80_64;
    if (v1 != NULL) {
        sub_14587b740(v1, this->f0x78_16);
    }
    this->f0x80_64 = 0;
    this->f0x60_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x70_64)));
    sub_14232d3e0(((struct class_1461a9ca0 *)(this)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
