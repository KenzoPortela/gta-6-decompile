#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14230a590.h"
#include "unsorted/140060340.h"

void *sub_14230a590(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_14230a590_32 *v2;

    if (((a2 == 0) | (a3 == 0)) != 0) {
        return NULL;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1 + v1);
        if (v2 != NULL && a3 == v2->f0x38_32) {
            return (void *)v2;
        }
        v1 = v1 + 8;
    } while ((uint32_t)a2 << 3 != v1);
    return NULL;
}
