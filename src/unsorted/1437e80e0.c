#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437e80e0.h"
#include "unsorted/140003340.h"
#include "unsorted/140070190.h"
#include "unsorted/14156c390.h"
#include "unsorted/14300cfb0.h"

int8_t sub_1437e80e0(void *a1, uint32_t a2)
{
    struct s_14300cfb0_0 *v1;
    struct s_14156cc80_0 *v2;
    uint64_t v3;

    v1 = *(ptr_u *)(a1 + 8);
    if (v1 != NULL) {
        v2 = *(ptr_u *)sub_14300cfb0(v1, a2);
        if (v2 != NULL) {
            v3 = sub_14156cc80(v2);
            return (*(uint64_u *)(a1 + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 16) >> (v3 & 0x3f)) & 1;
        }
    }
    return 0;
}
