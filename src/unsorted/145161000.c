#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145161000.h"
#include "unsorted/1400095a0.h"
#include "unsorted/140031d50.h"
#include "unsorted/1401a1810.h"
#include "unsorted/144ef66b0.h"
#include "unsorted/1450e1520.h"

void *sub_145161000(struct s_144ef66b0_0 *a1, uint32_t a2)
{
    struct s_145161000_32 *v1;
    uint64_t v2;
    struct s_145161000_33 *v3;
    struct s_145161000_34 *v4;
    void *v5;

    v1 = (struct s_145161000_32 *)sub_1450e1520(a2);
    if (v1 == NULL) {
        v2 = sub_144ef66b0(a1);
        return sub_1401a1810((uint32_t)v2);
    }
    v3 = (struct s_145161000_33 *)v1->f0x88_64;
    if (v3 != NULL) {
        v4 = (struct s_145161000_34 *)v3->f0x20_64;
        if (v4 != NULL) {
            v5 = (void *)v4->f0x28_64;
            if (v5 != NULL) {
                return v5;
            }
        }
    }
    v2 = sub_144ef66b0(a1);
    return sub_1401a1810((uint32_t)v2);
}
