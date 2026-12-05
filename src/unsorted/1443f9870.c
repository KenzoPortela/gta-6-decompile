#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443f9870.h"
#include "unsorted/140005970.h"
#include "unsorted/142081ec0.h"

int32_t class_1466186d0__vf4(uint64_t a1, struct s_1443f9870_1 *a2)
{
    struct s_1443f9870_32 *v1;

    v1 = (struct s_1443f9870_32 *)a2->f0x50_64;
    if (v1 == NULL || v1->f0x10_32 != 221) {
        return 0;
    }
    return sub_140005970((a1 & 0xffffffffffffff00) | v1->f0x148_8);
}
