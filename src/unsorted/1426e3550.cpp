#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426e3550.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/140049600.h"
#include "unsorted/1426d7ba0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14529f910.h"
#include "unsorted/1452dfd90.h"

void sub_1426e3550(struct s_1426e3550_0 *a1)
{
    struct s_1426e3550_32 *v1, *v2, *v3;

    v1 = (struct s_1426e3550_32 *)a1->f0xf8_64;
    if (v1 == NULL) {
        a1->f0xf8_64 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)a1))->dtor(); return;
    }
    VCALL(v1, 0)(v1, 1);
    if (a1->f0xf8_64 == 0) {
        a1->f0xf8_64 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)a1))->dtor(); return;
    }
    sub_140004b40(&g_14abbf350);
    v2 = (struct s_1426e3550_32 *)a1->f0xf8_64;
    if (v2 != NULL) {
        sub_1452dfd90(v2, (void *)a1 + 248);
    }
    a1->f0xf8_64 = 0;
    sub_144d9dab0(&g_14abbf350);
    v3 = (struct s_1426e3550_32 *)a1->f0xf8_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, (void *)a1 + 248);
    }
    a1->f0xf8_64 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)a1))->dtor(); return;
}
