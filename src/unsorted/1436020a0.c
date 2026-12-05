#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436020a0.h"
#include "unsorted/140070440.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14519f120.h"

int8_t sub_1436020a0(struct s_1436020a0_0 *a1, struct s_144e6e530_1 *a2, void *a3)
{
    struct class_146600350 *v1;
    uint32_t v2;

    v1 = (struct class_146600350 *)a1->f0x8_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_14519fae0(v1, a2) == 0) {
            return 0;
        }
    }
    v2 = a1->f0x10_32;
    *(uint32_u *)a3 = v2;
    return 1;
}
