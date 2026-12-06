#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ba7aa0.h"
#include "unsorted/140299090.h"
#include "unsorted/145886050.h"

void *sub_145ba7aa0(struct s_145ba7aa0_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)a2;
    if ((uint8_t)sub_140299090(v1) == 0) {
        a1 = NULL;
    } else {
        if ((uint8_t)sub_145886050(a1->f0x8_64, v1) != 0) {
            return (void *)a1;
        }
        if ((uint8_t)sub_145886050(a1->f0xa8_64, *(uint64_u *)a2) != 0) {
            a1 = (void *)a1 + 160;
        } else if ((uint8_t)sub_145886050(a1->f0x148_64, *(uint64_u *)a2) != 0) {
            a1 = (void *)a1 + 320;
        } else {
            v2 = (void *)a1 + 480;
            a1 = (uint8_t)sub_145886050(a1->f0x1e8_64, *(uint64_u *)a2) == 0 ? NULL : (struct s_145ba7aa0_0 *)v2;
        }
    }
    return (void *)a1;
}
