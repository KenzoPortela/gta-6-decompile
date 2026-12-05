#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a92e30.h"
#include "unsorted/141226960.h"
#include "unsorted/143a92ec0.h"
#include "unsorted/143a92ef0.h"
#include "unsorted/144d9a260.h"

void sub_143a92e30(void)
{
    struct s_143a92e30_32 *v1;

    v1 = (struct s_143a92e30_32 *)sub_144d9c160(72);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
        sub_143a92ec0((void *)v1 + 24);
        sub_143a92ef0((void *)v1 + 52);
    }
    return;
}
