#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143096be0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/142105680.h"

uint64_t class_1463c1270::vf142(void *a2, void *a3, uint64_t a4)
{
    void *v1;
    bool v2;

    v1 = (void *)this->f0x20_64;
    v2 = this->f0x68_32 == 0;
    if (((v1 == NULL) | v2) == 0) {
        return VCALL(v1, 142)(v1, a2, a3, v2);
    }
    return sub_142105680(this, a2, a3);
}
