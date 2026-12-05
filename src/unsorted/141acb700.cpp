#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141acb700.h"
#include "unsorted/140003340.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400ff260.h"
#include "unsorted/1403b4de0.h"

uint64_t class_1463b4f30::vf31()
{
    struct s_141acb700_32 *v1;
    struct s_141acb700_33 *v2;

    v1 = (struct s_141acb700_32 *)this->f0x2238_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_141acb700_33 *)(*(ptr_u *)&g_14ab7f650));
    return ((uint64_t)(sub_1400ff260(((struct s_1400ff260_0 *)(v2->f0x70_64)), v2->f0x78_16, v1->f0x10_32)));
}
