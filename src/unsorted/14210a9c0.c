#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14210a9c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140438fa0.h"
#include "unsorted/140a45890.h"
#include "unsorted/1412f6600.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f200a0.h"
#include "unsorted/1452da260.h"
#include "unsorted/145311de0.h"

void sub_14210a9c0(struct class_14665a4f0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_14210a9c0_33 *v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)(sub_145311de0(a1) + 72);
    if (sub_144f200a0(v1) == 0) {
        return;
    }
    v2 = (struct s_14210a9c0_33 *)a1->f0x10_64;
    v3 = sub_144ef6280(v2->f0x9c_32);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 40) & 0x20) != 0 || (*(uint8_t *)(v3 + 180) & 0x20) != 0) {
            return;
        }
    }
    if (a2 != 0) {
        sub_140a46d60(a1, 1, 0);
    }
    v4 = sub_1452da260(v2);
    if (v4 != 0) {
        sub_1412f7050(v4 + 6016); return;
    }
    return;
}
