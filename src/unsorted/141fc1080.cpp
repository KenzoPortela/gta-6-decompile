#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc1080.h"
#include "unsorted/140001000.h"
#include "unsorted/140127220.h"
#include "unsorted/14021fda0.h"
#include "unsorted/141aa94c0.h"
#include "unsorted/144da6540.h"
#include "unsorted/145212d60.h"

uint64_t class_14631d910::vf19(struct s_1402246e0_0 *a2)
{
    struct s_141fc1080_32 *v1;

    v1 = (struct s_141fc1080_32 *)sub_145213ad0(this->f0x40_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141fc1080_32 *)sub_144da6540(v1->f0x9c_32);
    if (v1 != NULL) {
        v1 = *(ptr_u *)((void *)v1 + 4328);
        if (v1 != NULL && *(uint8_t *)((void *)v1 + 41) == 1) {
            return sub_141aa9b10(a2, 0x99f7f78a);
        }
    }
    return (uint64_t)v1;
}
