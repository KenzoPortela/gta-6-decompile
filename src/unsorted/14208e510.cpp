#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14208e510.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14150e630.h"

void class_146542840::vf4(uint64_t a2, uint64_t a3)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3;
    struct s_14208e510_32 *v4;
    struct s_14208e510_33 *v5;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = 0;
    do {
        v4 = ((struct s_14208e510_32 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        if (v4 == NULL) goto continue_b6;
        v5 = (struct s_14208e510_33 *)v4->f0x8_64;
        if ((uint8_t)VCALL(v5, 2)(v5, 0xa872f7b8)   == 0) goto continue_b6;
        v6 = (void *)v5->f0x10_64;
        if (v6 != NULL) {
            VCALL(v6, 5)(v6, a3);
        }
    continue_b6:
        v3 = v3 + 8;
    } while ((uint32_t)v1 << 3 != v3);
    return;
}
