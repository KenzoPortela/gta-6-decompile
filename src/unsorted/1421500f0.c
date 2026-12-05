#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421500f0.h"
#include "unsorted/1408b89e0.h"
#include "unsorted/140b240f0.h"
#include "unsorted/144781ee0.h"

void sub_1421500f0(struct s_144781ee0_0 *a1, struct s_1421500f0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_140b24c20_0 *v2;
    uint32_t local_c;

    v1 = a5;
    v2 = (struct s_140b24c20_0 *)a2->f0x40_64;
    local_c = 0;
    if (v2 != NULL) {
        if ((uint8_t)sub_1408b8a30(a1, a3, v1, &local_c) != 0) {
            sub_140b24c20(v2, local_c); return;
        }
    }
    return;
}
