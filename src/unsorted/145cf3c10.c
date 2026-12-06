#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf3c10.h"
#include "unsorted/142beb3c0.h"
#include "unsorted/144d9a260.h"

struct class_146340500 *sub_145cf3c10(void)
{
    struct class_146340500 *v1;

    v1 = (struct class_146340500 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146340500;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
