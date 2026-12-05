#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14442b260.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1406fccb0.h"
#include "unsorted/14442b1d0.h"
#include "unsorted/144e6d7e0.h"

int32_t class_1466014f0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    struct s_14442b260_32 *v2;
    uint32_t v3;
    uint8_t local_20[16];

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 != 0) {
        sub_1406fccd0(((struct s_1406fccd0_0 *)(local_20)), ((void *)(v1)));
        v2 = (struct s_14442b260_32 *)sub_1406fccb0(((struct s_1400f9050_37 *)(local_20)));
        if (v2 != NULL) {
            v3 = ((uint64_t)this & 0xffffffffffffff00) | (uint8_t)(v2->f0x4c_32 > *(uint32_u *)&g_14abbef40 - this->f0x14_32);
            sub_1406fcd00(((struct s_1406fccd0_0 *)(local_20)));
            return v3;
        }
        sub_1406fcd00(((struct s_1406fccd0_0 *)(local_20)));
    }
    return 0;
}
