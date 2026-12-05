#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142108d00.h"
#include "unsorted/140001000.h"
#include "unsorted/140cacd20.h"
#include "unsorted/1413a8250.h"
#include "unsorted/144da28f0.h"

void *sub_142108d00(struct class_1466605f0 *a1)
{
    struct s_142108d00_32 *v1;
    struct s_142108d00_33 *v2;
    struct s_142108d00_34 *v3;

    v1 = (struct s_142108d00_32 *)a1->f0x128_64;
    if (v1 == NULL) {
        return NULL;
    }
    if ((v1->f0x7b_8 & 1) != 0) {
        return NULL;
    }
    v2 = (struct s_142108d00_33 *)a1->f0x10_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
            return (void *)v1->f0x18_64;
        }
    }
    v3 = (struct s_142108d00_34 *)sub_1413a8320(a1->f0x220_32, a1->f0x270_8);
    if (v3 != NULL) {
        if ((uint8_t)sub_144da28f0(v3->f0x9c_32) != 0) {
            return (void *)v1->f0x18_64;
        }
    }
    return NULL;
}
