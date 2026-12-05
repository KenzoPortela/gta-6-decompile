#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143828180.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140d6b460.h"
#include "unsorted/14146d650.h"
#include "unsorted/1451e6790.h"

void *sub_143828180(uint32_t a1)
{
    struct s_143828180_32 *v1;
    struct s_140d6ce60_0 *v2;
    uint32_t v3;
    uint64_t v4;
    void *v5;

    v1 = (struct s_143828180_32 *)sub_1451e6790(a1);
    if (v1 != NULL) {
        v2 = (struct s_140d6ce60_0 *)v1->f0x10_64;
        v3 = *(uint32_u *)&g_14abbef40;
        v4 = sub_140d6ce60(v2);
        v5 = (void *)sub_14146d7d0(v2);
        if (v5 != NULL && v3 - (uint32_t)v4 < 3001) {
            return v5;
        }
    }
    return NULL;
}
