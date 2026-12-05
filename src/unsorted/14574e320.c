#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14574e320.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1430a9dd0.h"

void class_1463cb618__vf0(struct class_1463cb618 *self, struct s_14574e320_1 *a2)
{
    if ((a2->f0x34_32 & 0x200400) != 1024 || (a2->f0x38_8 & 1) != 0) {
        return;
    }
    sub_14574e350(self->f0x9_8); return;
}

float sub_14574e350(uint8_t a1)
{
    return (float)(int32_t)(uint32_t)a1 * 3.0f;
}

void class_1463cb620__vf0(struct class_1463cb620 *self, struct s_14574e360_1 *a2)
{
    if ((a2->f0x34_32 & 0x200800) != 2048 || (a2->f0x38_8 & 8) != 0) {
        return;
    }
    sub_14574e350(self->f0x9_8); return;
}
