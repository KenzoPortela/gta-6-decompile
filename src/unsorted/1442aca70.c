#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442aca70.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141aadb90.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"

uint64_t class_1465d96e0__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1442aca70_32 *v1;

    v1 = (struct s_1442aca70_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1442aca70_32 *)sub_144da10f0(v1->f0x9c_32);
    if (v1 != NULL) {
        v1 = (struct s_1442aca70_32 *)sub_141aadbe0(*(uint64_u *)((void *)v1 + 1616));
        if (v1 != NULL) {
            if (*(uint8_t *)((void *)v1 + 880) == 1) {
                *(uint8_t *)((void *)v1 + 881) = 1;
                *(uint32_u *)((void *)v1 + 876) = *(uint32_u *)((void *)v1 + 876) - *(uint32_u *)&g_14abbef40 + *(uint32_u *)((void *)v1 + 872);
            }
        }
    }
    return (uint64_t)v1;
}
