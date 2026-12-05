#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a94d20.h"
#include "unsorted/140001000.h"
#include "unsorted/1405780c0.h"
#include "unsorted/141c38c50.h"
#include "unsorted/143a94d10.h"
#include "unsorted/1450cb0e0.h"

void sub_143a94d20(struct s_143a94d20_0 *a1)
{
    struct s_1450cb0e0_0 *v1;

    ((struct class_1465283d0 *)((struct class_1465283d0 *)a1))->vf2();
    v1 = (struct s_1450cb0e0_0 *)a1->f0x1d0_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 464);
    }
    a1->f0x1d0_64 = 0;
    ((struct class_1465283b0 *)((struct class_1465283b0 *)a1))->dtor(); return;
}
