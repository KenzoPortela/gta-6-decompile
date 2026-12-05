#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cda020.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1406fccb0.h"
#include "unsorted/14192a3c0.h"
#include "unsorted/141b8f640.h"
#include "unsorted/142cd9fb0.h"

void class_14635e030::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_142cda020_32 *v2;
    uint64_t v5, v6;
    struct s_142cda020_33 *v7;
    uint8_t local_20[16];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = v2->f0x0_64;
    if (v5 == 0) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    if (this->f0x8_8 == 1) {
        sub_1406fccd0(((struct s_1406fccd0_0 *)(local_20)), ((void *)(v6)));
        v7 = (struct s_142cda020_33 *)sub_141b8f640(((struct s_1400f9050_37 *)(local_20)));
        if (v7 != NULL) {
            v7->f0x58_8 = v7->f0x58_8 + 1;
        }
        sub_1406fcd00(((struct s_1406fccd0_0 *)(local_20)));
    }
    sub_14192a3c0(((void *)(v6)));
    return;
}
