#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142105020.h"
#include "unsorted/140001000.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/145145d00.h"
#include "unsorted/14520b510.h"

int32_t class_146649db0__vf4(void)
{
    uint64_t rsi;
    struct s_142105020_32 *v1;
    void *v2;

    v1 = (struct s_142105020_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = (void *)sub_144d9fa40(v1->f0x9c_32);
        if (v2 != NULL) {
            if (sub_145146ef0(v2, 0xa681fff2, 1, 1) != 0) {
                return (rsi & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}
