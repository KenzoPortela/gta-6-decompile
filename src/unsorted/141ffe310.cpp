#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ffe310.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14014ba90.h"
#include "unsorted/1403930b0.h"
#include "unsorted/145102de0.h"

int8_t class_14671d770::vf2(struct s_1403930b0_47 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v5;
    struct class_14671a240 *v4;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x10_64;
    v3 = 0;
    do {
        v4 = ((struct class_14671a240 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        if (v4 == NULL) break;
        v5 = sub_145102de0(v4, a2);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return 0;
}
