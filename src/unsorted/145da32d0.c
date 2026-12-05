#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145da32d0.h"
#include "unsorted/140003c30.h"
#include "unsorted/14139edb0.h"
#include "unsorted/14151d600.h"

int8_t sub_145da32d0(struct class_14652e0f0 *a1)
{
    struct s_145da32d0_32 *v1;

    v1 = (struct s_145da32d0_32 *)sub_14151de00(a1);
    if (v1 != NULL) {
        if ((v1->f0x10_8 & 1) != 0) {
            return (a1->f0x822_8 & 4) == 0;
        }
    }
    return 0;
}
