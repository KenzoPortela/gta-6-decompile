#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439ffc80.h"
#include "unsorted/140004ce0.h"

void sub_1439ffc80(struct s_1439ffc80_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x0_64 + ((uint64_t)a1->f0x8_32 << 7) + 180;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfd;
    return;
}
