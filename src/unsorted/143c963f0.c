#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c963f0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/142fd6bf0.h"
#include "unsorted/143c96310.h"
#include "unsorted/144e23700.h"

void *sub_143c963f0(struct s_143c963f0_0 *a1)
{
    struct class_1463aef60 *v1;

    if ((uint8_t)sub_144e238f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0) {
        v1 = (struct class_1463aef60 *)a1->f0x1dc0_64;
        if (v1 == NULL) {
            sub_143c96310(a1);
            v1 = (struct class_1463aef60 *)a1->f0x1dc0_64;
            if (v1 == NULL) {
                return NULL;
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf0)(v1, 0x918dbd5a)   != 0) {
            return (void *)v1;
        }
    }
    return NULL;
}
