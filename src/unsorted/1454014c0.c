#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454014c0.h"
#include "unsorted/14031c540.h"
#include "unsorted/14087cd40.h"

void *sub_1454014c0(void *a1)
{
    struct s_1454014c0_32 *v1;
    uint32_t v2;
    void *v3, *v5, *v6;
    uint64_t v4;

    v1 = (struct s_1454014c0_32 *)sub_14087cd40(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x34_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x38_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + v4);
        if (v5 == NULL) goto continue_b5;
        if ((uint8_t)VCALL(v5, 0)(v5, 0xd2548397)   != 0) {
            v6 = (uint8_t)VCALL(v5, 0)(v5, 0xd2548397)   != 0 ? v5 : NULL;
            return v6;
        }
    continue_b5:
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    return NULL;
}
