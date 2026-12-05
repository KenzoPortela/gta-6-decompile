#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d753e0.h"
#include "unsorted/1401013c0.h"
#include "unsorted/14044b180.h"
#include "unsorted/144f200a0.h"
#include "unsorted/145311e80.h"

int8_t class_14653f5f0::vf13(void *a2)
{
    uint32_t v1;
    struct s_142d753e0_32 *v2;
    uint64_t v3, v4;

    v1 = this->f0x24_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_1401013c0_1 *)(((char *)((void *)this)) + 48));
    v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
    do {
        if ((uint8_t)sub_145311e80(v2) == 0) goto continue_142d7541a;
        v4 = ((uint64_t)(sub_144f200a0(v2->f0x28_32)));
        if (v4 == (uint64_t)a2) {
            return 1;
        }
    continue_142d7541a:
        v2 = ((struct s_1401013c0_1 *)(((char *)((void *)v2)) + 96));
        v3 = v3 - 96;
    } while (v3 != 0);
    return 0;
}
