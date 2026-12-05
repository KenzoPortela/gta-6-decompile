#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c13060.h"
#include "unsorted/140001000.h"
#include "unsorted/140068c00.h"
#include "unsorted/140686620.h"
#include "unsorted/14106ab00.h"
#include "unsorted/1454aa3e0.h"

void *sub_142c13060(uint64_t a1)
{
    struct s_142c13060_32 *v1;
    struct s_142c13060_33 *v2;
    uint64_t v3;

    v1 = (struct s_142c13060_32 *)sub_140686700(a1);
    if (v1 != NULL) {
        v2 = (struct s_142c13060_33 *)sub_1454aa3e0(v1->f0x2c_32);
        if (v2 != NULL) {
            v3 = sub_14106b3a0(v2->f0x9c_32);
            return (void *)(v3 == 0 ? v3 : v3 + 16);
        }
    }
    return NULL;
}
