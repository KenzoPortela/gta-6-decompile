#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e962c0.h"
#include "unsorted/1413956b0.h"

void sub_143e962c0(uint32_t a1, uint8_t a2)
{
    struct s_143e962c0_32 *v1;

    v1 = (struct s_143e962c0_32 *)sub_141397390(a1);
    if (v1 != NULL) {
        v1->f0x2c20_8 = ((a2 ^ 1) << 1) | (v1->f0x2c20_8 & 0xfd);
    }
    return;
}
