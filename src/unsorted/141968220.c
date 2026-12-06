#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141968220.h"
#include "unsorted/141968260.h"
#include "unsorted/144d9a260.h"

struct class_14631cab0 *sub_141968220(void)
{
    struct class_14631cab0 *v1;

    v1 = (struct class_14631cab0 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14631cab0;
        sub_141968260((void *)v1 + 8);
    }
    return v1;
}
