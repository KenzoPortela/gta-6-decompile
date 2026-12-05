#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142147360.h"
#include "unsorted/1412dcb50.h"
#include "unsorted/1453587f0.h"

void class_146707560::vf7()
{
    uint32_t v1;
    uint64_t local_20;

    v1 = this->f0x90_32;
    this->f0x90_32 = v1 | 0x40201;
    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_20);
    if ((*(uint8_t *)(local_20 + 74) & 0x40) == 0) {
        if ((*(uint8_t *)(this->f0x8_64 + 64) & 0x10) == 0) {
            return;
        }
    }
    this->f0x90_32 = v1 | 0x240201;
    return;
}
