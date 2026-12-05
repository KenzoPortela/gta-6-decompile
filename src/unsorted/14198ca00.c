#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14198ca00.h"
#include "unsorted/14038b000.h"
#include "unsorted/140f22c20.h"
#include "unsorted/140f22c30.h"

uint64_t sub_14198ca00(struct s_14198ca00_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140f22c30(a1->f0x10_32);
    if (v1 != 0) {
        v1 = sub_140f22c20(a1->f0x14_8, 2);
        if ((uint8_t)v1 != 0) {
            v2 = a1->f0x18_8;
            *(uint8_t *)a2 = v2;
            v1 = (v1 & 0xffffffffffffff00) | v2;
        }
    }
    return v1;
}
