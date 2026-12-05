#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144420a60.h"
#include "unsorted/14056e730.h"
#include "unsorted/140ed9f20.h"
#include "unsorted/141226960.h"
#include "unsorted/1444209d0.h"

int8_t class_146606d70::vf4()
{
    struct s_141228130_0 *v1;
    void *v2;
    uint64_t v3, v4;

    v1 = ((struct class_1463a0480 *)(*(ptr_u *)&g_149dc62b8));
    if (v1 != NULL) {
        v2 = (void *)sub_141228130(v1, this->f0x10_32);
        if (v2 != NULL) {
            v3 = VCALL(v2, 20)(v2, 0);
            if ((uint32_t)v3 >= this->f0x14_32) {
                return 1;
            }
            v4 = VCALL(v2, 21)(v2, 0);
            return (uint32_t)v3 >= (uint32_t)v4;
        }
    }
    return 0;
}
