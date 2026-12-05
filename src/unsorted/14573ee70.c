#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14573ee70.h"
#include "unsorted/140007de0.h"

int8_t sub_14573ee70(struct s_14573ee70_0 *a1, uint8_t a2)
{
    uint8_t v1;

    if (a1 == NULL) {
        v1 = 1;
    } else {
        v1 = a1->f0x60_32 != 1;
    }
    return (v1 | a2) & 1;
}
