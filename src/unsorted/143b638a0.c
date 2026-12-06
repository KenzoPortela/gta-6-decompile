#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b638a0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/144d9a260.h"

struct class_14652c810 *sub_143b638a0(void)
{
    struct class_14652c810 *v1;

    v1 = (struct class_14652c810 *)sub_144d9c160(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14652c810;
        v1->f0x20_16 = 0;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
