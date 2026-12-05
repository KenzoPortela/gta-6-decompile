#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b64620.h"
#include "unsorted/14001a900.h"

void *sub_143b64620(uint32_t a1, void *a2)
{
    uint64_t v1;
    struct s_143b64620_32 *v2;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a2 + v1);
            if (v2->f0x70_32 == 2) {
                return (void *)v2;
            }
            v1 = v1 + 8;
        } while ((uint64_t)a1 << 3 != v1);
    }
    return NULL;
}
