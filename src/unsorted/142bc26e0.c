#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bc26e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140808f30.h"
#include "unsorted/142277b50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144de8000.h"

void sub_142bc26e0(uint32_t a1)
{
    struct s_142bc26e0_32 *v1;
    uint16_t v2;
    void *v3, *v6, *v10;
    uint64_t v4;
    struct s_142bc26e0_33 *v5;
    uint32_t v7, v8, v11;
    struct s_142bc26e0_34 *v9;

    v1 = *(ptr_u *)&g_147bde278;
    v2 = v1->f0x68_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x60_64;
    v4 = (uint64_t)v2 - 1;
    for (;;) {
        v5 = *(ptr_u *)(v3 + (v4 << 3));
        if (v5 == NULL) goto continue_142bc271f;
        v6 = (void *)v5->f0x8_64;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = *(uint32_u *)(v6 - 4);
        }
        if (v7 != a1) goto continue_142bc271f;
        v8 = v5->f0x0_32;
        v5->f0x0_32 = v8 - 1;
        if (v8 != 1) {
            return;
        }
        sub_144de8220((void *)v5 + 8);
        sub_144de8220((void *)v5 + 8);
        sub_144d9c130(v5);
        v9 = *(ptr_u *)&g_147bde278;
        v10 = (void *)v9->f0x60_64;
        v11 = v9->f0x68_32 - 1;
        v9->f0x68_16 = v11;
        *(uint64_u *)(v10 + ((uint64_t)((uint32_t)v4 & 0xffff) << 3)) = *(uint64_u *)(v10 + ((uint64_t)(v11 & 0xffff) << 3));
        return;
    continue_142bc271f:
        if (v4 + 1 > 1) {
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return;
}
