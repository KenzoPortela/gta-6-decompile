#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d95210.h"
#include "unsorted/14099ada0.h"
#include "unsorted/141a70400.h"

void *sub_145d95210(struct s_145d95210_0 *a1)
{
    void *v1;

    if ((a1->f0x7a_8 & 0x10) != 0) {
        v1 = (void *)&g_14a4a00d8;
    } else if ((uint8_t)sub_141a71e80(a1) != 0) {
        v1 = (void *)&g_14a4a00dc;
    } else {
        v1 = (int8_t)a1->f0xb6_8 > -1 ? (void *)&g_14a4a00d4 : (void *)&g_14a4a00e0;
    }
    return v1;
}
