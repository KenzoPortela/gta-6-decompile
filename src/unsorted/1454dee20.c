#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454dee20.h"
#include "unsorted/140007210.h"
#include "unsorted/144eb14c0.h"

void *sub_1454dee20(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    struct s_1454dee20_32 *v2;

    if (a1 == 0) {
        return NULL;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a2 + v1);
        if (v2 != NULL) {
            if ((uint8_t)sub_144eb5390(v2->f0x8_64, a3) != 0) {
                return (void *)v2;
            }
        }
        v1 = v1 + 8;
    } while ((uint64_t)a1 << 3 != v1);
    return NULL;
}
