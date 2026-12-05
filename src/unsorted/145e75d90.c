#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e75d90.h"
#include "unsorted/140001000.h"
#include "unsorted/140064f50.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14502b780.h"

uint64_t sub_145e75d90(struct s_145e75d90_0 *a1, uint32_t a2)
{
    struct s_145e75d90_32 *v1;
    uint32_t v2;

    v1 = (struct s_145e75d90_32 *)sub_140383930(a2);
    if (v1 != NULL) {
        v2 = a1->f0x6c_32;
        if (v2 != 0) {
            v1 = (struct s_145e75d90_32 *)sub_14502b780(v1->f0x9c_32);
            if (v1 != NULL) {
                *(uint32_u *)((void *)v1 + 596) = *(uint32_u *)((void *)v1 + 596) & ~v2;
            }
        }
    }
    return (uint64_t)v1;
}
