#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454267a0.h"
#include "unsorted/1421b5dd0.h"
#include "unsorted/142225840.h"
#include "unsorted/145ea6bf0.h"
#include "unsorted/145ea6c00.h"

void class_14618c640::vf3(uint32_t a2)
{
    struct s_1454267a0_32 *v1;
    struct s_1454267a0_33 *v2;
    uint64_t v3, v5;
    struct s_1454267a0_34 *v4;

    v1 = (struct s_1454267a0_32 *)this->f0x140_64;
    for (;;) {
        if (v1 == NULL) break;
        if (v1->f0x0_32 != a2) goto continue_1454267b9;
        v2 = (struct s_1454267a0_33 *)v1->f0x8_64;
        if (v2 == NULL) break;
        do {
            v3 = *(uint64_u *)(v2->f0x0_64 + 8);
            if (v3 != (uint64_t)class_14618dec0__vf1) {
                if (v3 != (uint64_t)class_14618ded0__vf1) {
                    ((fn_t)v3)(v2);
                } else {
                    v4 = (struct s_1454267a0_34 *)v2->f0x18_64;
                    for (; v4 != NULL; v4 = ((struct s_1454267a0_34 *)(v4->f0x10_64))) {
                        v5 = *(uint64_u *)(v4->f0x0_64 + 8);
                        if (v5 != (uint64_t)class_14618dec0__vf1) {
                            ((fn_t)v5)(v4);
                        } else {
                            ((fn_t)v4->f0x18_64)();
                        }
                    }
                }
            } else {
                ((fn_t)v2->f0x18_64)();
            }
            v2 = (struct s_1454267a0_33 *)v2->f0x10_64;
        } while (v2 != NULL);
        break;
    continue_1454267b9:
        v1 = (struct s_1454267a0_32 *)v1->f0x10_64;
    }
    return;
}
