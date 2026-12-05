#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144166e00.h"
#include "unsorted/144e74ba0.h"

void class_1465adf70__vf12(uint64_t a1, uint8_t a2)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = sub_144e761d0();
    v2 = (void *)(v1 + 1014);
    *(uint8_t *)v2 = *(uint8_t *)v2 | 0x20;
    v3 = (void *)(v1 + 1015);
    *(uint8_t *)v3 = (*(uint8_t *)v3 & 0xfe) | a2;
    return;
}
