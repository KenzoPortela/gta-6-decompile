#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412454f0.h"
#include "unsorted/14003b570.h"
#include "unsorted/14007a980.h"

uint64_t class_1465f70e0::vf4()
{
    uint64_t rax;
    struct class_1465fa3f0 *v1;

    v1 = (struct class_1465fa3f0 *)this->f0x20_64;
    if (v1 == NULL) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return v1->vt->vf3__purecall(v1);
}
