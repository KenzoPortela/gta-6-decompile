#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c3fae0.h"
#include "unsorted/140c92be0.h"
#include "unsorted/144c3f980.h"

void class_146715f90::vf44()
{
    uint32_t v1;
    void *v2;

    v1 = this->f0x80_32;
    this->f0x80_32 = v1 | 8;
    v2 = (void *)this->f0x8_64;
    if (*(uint8_t *)(((char *)(v2)) + 80) == 0 && *(uint8_t *)(((char *)(v2)) + 92) == 0) {
        if (*(uint8_t *)(((char *)(v2)) + 112) != 1) {
            sub_140c92be0(((struct class_146707380 *)(this)), 1); return;
        }
    }
    this->f0x80_32 = v1 | 0x28;
    return;
}
