#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143538320.h"

int8_t sub_143538320(struct s_143538320_0 *a1, int32_t a2)
{
    int32_t v1;
    uint8_t v2;

    a1->f0x6c_32 = a2;
    v1 = a1->f0x68_32;
    v2 = (v1 >= a2) | (v1 == -1);
    if (v2 == 0) {
        a1->f0x68_32 = a2;
    }
    a1->f0xa4_8 = 1;
    return v2;
}
