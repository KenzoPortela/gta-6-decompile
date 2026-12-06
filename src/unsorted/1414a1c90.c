#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414a1c90.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f7490.h"
#include "unsorted/141495030.h"
#include "unsorted/1414a1cd0.h"

int8_t sub_1414a1c90(struct s_1414a1c90_0 *a1, uint8_t a2)
{
    uint8_t v1;
    struct s_1414a1cd0_16 *v2;

    if (a1 == NULL || (a1->f0x30_8 & 0xfe) != 2) {
        v1 = 0;
    } else {
        if (a2 != 0) {
            v2 = (struct s_1414a1cd0_16 *)sub_1414a1cd0(a1);
        } else {
            v2 = (struct s_1414a1cd0_16 *)sub_1400f7490(a1->f0x9c_32);
        }
        v1 = v2 != NULL;
    }
    return v1;
}
