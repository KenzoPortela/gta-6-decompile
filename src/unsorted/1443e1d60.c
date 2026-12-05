#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443e1d60.h"
#include "unsorted/140003340.h"
#include "unsorted/140253860.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"

void *sub_1443e1d60(struct s_1443e1d60_0 *a1)
{
    uint32_t v1;
    struct s_144dd3550_0 *v2;
    void *v3;
    uint32_t local_1c;

    if ((uint32_t)sub_144e66270(a1->f0x10_32) != 0) {
        v1 = a1->f0x10_32;
        v2 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v1, &local_1c);
        v3 = (void *)sub_144dd3550(v2, local_1c, 10);
        if (v3 != NULL) {
            return v3;
        }
    }
    return NULL;
}
