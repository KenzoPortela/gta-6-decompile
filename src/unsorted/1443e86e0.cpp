#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443e86e0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401eb240.h"
#include "unsorted/140323c90.h"
#include "unsorted/140c58fe0.h"
#include "unsorted/1420ddfd0.h"
#include "unsorted/1443e8780.h"

int32_t class_14661f930::sub_1443e86e0(uint32_t a2, struct s_1401eb240_34 *a3)
{
    struct s_1443e86e0_32 *v1;
    struct s_1443e86e0_33 *v2;
    struct s_1443e8780_1 *v3;

    v1 = (struct s_1443e86e0_32 *)sub_140c59a30(a2, a3);
    if (v1 != NULL) {
        v2 = (struct s_1443e86e0_33 *)v1->f0x78_64;
        if (v2 != NULL) {
            v3 = (struct s_1443e8780_1 *)v2->f0x28_64;
            if (v3 != NULL) {
                return sub_1443e8780(((struct class_14661f7b0 *)(this)), v3);
            }
        }
    }
    return 0;
}
