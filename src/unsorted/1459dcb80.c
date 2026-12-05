#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459dcb80.h"
#include "unsorted/140004b40.h"
#include "unsorted/140677700.h"
#include "unsorted/141ce6df0.h"
#include "unsorted/1429273f0.h"
#include "unsorted/144d9dab0.h"

void sub_1459dcb80(struct s_1459dcb80_0 *a1, struct class_146188928 *a2)
{
    uint64_t v1, v2;

    sub_140004b40(&g_147bb4fe0);
    v1 = a1->f0x30_64;
    if (v1 != 0) {
        v2 = a1->f0x28_64;
        if (v2 == 0) {
            ((fn_t)v1)(a2);
        } else {
            ((fn_t)v1)(v2, a2);
        }
    }
    sub_144d9dab0(&g_147bb4fe0); return;
}
