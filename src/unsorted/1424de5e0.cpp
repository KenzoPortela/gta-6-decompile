#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424de5e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140989c90.h"
#include "unsorted/143d66f90.h"
#include "unsorted/144fe39f0.h"

int8_t class_1461f7650::vf74()
{
    struct class_146545ae0 *v1;
    uint32_t v2;

    v1 = (struct class_146545ae0 *)sub_144fe39f0(this->f0x9c_32);
    if (v1 == NULL) {
        v2 = 512;
    } else {
        v2 = (uint32_t)(uint8_t)((struct class_146545ae0 *)(v1))->vf5(1) << 9;
    }
    this->f0xe8_32 = (this->f0xe8_32 & 0xfffffdff) | v2;
    return 1;
}
