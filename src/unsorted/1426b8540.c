#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426b8540.h"
#include "unsorted/1407923e0.h"

int8_t sub_1426b8540(struct s_1426b8540_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x112_8 & 0xfb) | (a2 << 2);
    a1->f0x112_8 = v1;
    return v1;
}
