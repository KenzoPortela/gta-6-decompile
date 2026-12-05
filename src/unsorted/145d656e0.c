#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d656e0.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003aff0.h"
#include "unsorted/143606df0.h"
#include "unsorted/144ef66b0.h"
#include "unsorted/1450e1520.h"

int8_t sub_145d656e0(struct s_144ef66b0_0 *a1, uint32_t a2, struct s_145d656e0_2 *a3)
{
    uint32_t v1;
    struct s_145d656e0_32 *v2, *v3, *v4, *v5;

    v1 = (uint32_t)sub_144ef66b0(a1);
    v2 = (struct s_145d656e0_32 *)sub_1450e1520(a2);
    if (v2 == NULL) {
        return a3->f0x20_32 == v1;
    }
    v3 = (struct s_145d656e0_32 *)v2->f0x90_64;
    if (v3 != NULL) {
        v4 = (struct s_145d656e0_32 *)v3->f0x20_64;
        if (v4 != NULL) {
            v5 = (struct s_145d656e0_32 *)v4->f0x28_64;
            if (v5 != NULL) {
                v1 = v5->f0x20_32;
            }
        }
    }
    return a3->f0x20_32 == v1;
}
