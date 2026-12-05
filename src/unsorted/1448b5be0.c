#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448b5be0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140014c20.h"

uint64_t sub_1448b5be0(void *a1, int32_t a2, struct s_1448b5be0_2 *a3)
{
    uint64_t v1;
    struct s_1448b5be0_32 *v2;
    uint32_t v3;

    v1 = (uint64_t)a1 + (int64_t)a2 * 24 + 72;
    v2 = *(ptr_u *)v1;
    if ((void *)v2 == a3) {
        return (uint64_t)a1;
    }
    if (a3 != NULL) {
        a3->f0x8_32 = a3->f0x8_32 + 1;
        v2 = *(ptr_u *)v1;
    }
    if (v2 != NULL) {
        v3 = v2->f0x8_32;
        v2->f0x8_32 = v3 - 1;
        if (v3 == 1) {
            a1 = (void *)VCALL(v2, 0)(v2, 1);
        }
    }
    *(ptr_u *)v1 = a3;
    return (uint64_t)a1;
}
