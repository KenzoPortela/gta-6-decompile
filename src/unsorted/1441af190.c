#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441af190.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140613120.h"
#include "unsorted/1406bc850.h"
#include "unsorted/1406bce60.h"
#include "unsorted/1420aee70.h"
#include "unsorted/143b273a0.h"
#include "unsorted/144da6540.h"

void sub_1441af190(struct s_1441af190_0 *a1)
{
    struct s_1441af190_32 *v1;
    struct s_1441af190_33 *v2;
    struct s_1420aee70_0 *v3;

    if (a1->f0x8_8 != 1) {
        sub_1406bc850(a1->f0x0_64);
        sub_1406bce60(a1->f0x0_64); return;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_1441af190_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1420aee70_0 *)v2->f0x1068_64;
            if (v3 != NULL) {
                sub_1420aee70(v3, a1->f0x0_64);
            }
        }
    }
    sub_1406bc850(a1->f0x0_64);
    sub_1406bce60(a1->f0x0_64); return;
}
