#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d77d90.h"
#include "unsorted/140004b40.h"
#include "unsorted/1407dd420.h"
#include "unsorted/141ce6df0.h"
#include "unsorted/141d5ec00.h"
#include "unsorted/14292b600.h"
#include "unsorted/144d9dab0.h"

int32_t sub_141d77d90(struct class_146195668 *self, void *a2)
{
    uint32_t v1;
    struct class_146301540 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4f58)));
    if ((uint8_t)((struct class_146195668 *)(self))->sub_14292d0b0(a2) == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f58)));
        return v1;
    }
    v2 = (struct class_146301540 *)self->f0x2a8_64;
    if (v2 == NULL || self->f0x2b0_64 == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f58)));
        return v1;
    }
    if ((uint8_t)sub_14292d130(v2->f0x8_32, ((void *)(v2->f0x10_64)), *(uint32_u *)a2) == 0) {
        v1 = (uint32_t)sub_14292d220(v2, a2);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f58)));
        return v1;
    }
    v1 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4f58)));
    return v1;
}
