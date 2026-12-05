#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14420a690.h"
#include "unsorted/14014bac0.h"
#include "unsorted/1404a8b90.h"
#include "unsorted/140abd050.h"

int32_t class_1465bbdd0::vf4()
{
    uint64_t v1;

    v1 = ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 24)))->vf6();
    if ((uint8_t)v1 == 0) {
        v1 = ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 152)))->vf6();
        if ((uint8_t)v1 == 0) {
            v1 = ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 280)))->vf6();
            if ((uint8_t)v1 == 0) {
                return ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 416)))->vf6();
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
