#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143833160.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14041e7b0.h"
#include "unsorted/1406ca320.h"
#include "unsorted/144e2a0d0.h"

uint64_t class_146512660::vf89(void *a2)
{
    struct s_143833160_32 *v1;

    v1 = (struct s_143833160_32 *)sub_1406ca320(((struct s_1400016d0_33 *)(this)));
    if (v1 == NULL || v1->f0xe0_64 == 0) {
        v1 = NULL;
    } else {
        *(uint8_t *)a2 = *(uint8_t *)(((char *)(sub_144e2a320(this->f0x9c_32))) + 25);
    }
    return (uint64_t)v1;
}
