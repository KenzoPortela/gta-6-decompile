#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f72430.h"
#include "unsorted/140127220.h"
#include "unsorted/1401272f0.h"

int32_t class_1461da3a0::vf7()
{
    void *v1;

    if ((*(uint8_t *)(this->f0xa8_64 + 32) & 2) != 0) {
        return 1;
    }
    v1 = (void *)this->f0x70_64;
    if (v1 == NULL) {
        return 2;
    }
    return sub_1401276e0(((struct class_146627d10 *)(((char *)(v1)) + 16)));
}
