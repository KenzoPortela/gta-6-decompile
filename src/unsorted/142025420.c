#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142025420.h"
#include "unsorted/140001000.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1406817a0.h"
#include "unsorted/1419db7e0.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1452dfc40.h"

void sub_142025420(struct class_146404350 *a1)
{
    struct s_1419dce80_0 *v1;
    struct s_1452dfc40_1 *v2;

    v1 = (struct s_1419dce80_0 *)a1->f0x10_64;
    if ((uint8_t)sub_144ef6160(v1) != 0) {
        v2 = (struct s_1452dfc40_1 *)sub_1419dce80(v1, sub_144f3a220(a1->f0x418_32), 0, 1, 0);
        if (v2 != NULL) {
            sub_14020d670(a1, v2, 1); return;
        }
    }
    return;
}
