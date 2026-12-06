#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142356f30.h"
#include "unsorted/14031f740.h"
#include "unsorted/14031f880.h"
#include "unsorted/142307a10.h"
#include "unsorted/142350850.h"
#include "unsorted/1458fb770.h"

void sub_142356f30(struct s_142356f30_0 *a1)
{
    struct s_1458fb770_0 *v1;

    sub_142307a80(a1);
    v1 = (struct s_1458fb770_0 *)a1->f0xb0_64;
    if (v1 != NULL) {
        sub_1458fb770(v1, (void *)a1 + 144);
    }
    ((struct class_1461b2890 *)((struct class_1461b2890 *)a1))->dtor(); return;
}
