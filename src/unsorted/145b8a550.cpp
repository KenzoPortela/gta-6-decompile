#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b8a550.h"
#include "unsorted/140004b40.h"
#include "unsorted/140176190.h"
#include "unsorted/1401761e0.h"
#include "unsorted/140218100.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145b8a5c0.h"

int32_t class_14654d200::vf12(uint32_t a2, void *a3, uint32_t a4)
{
    struct s_145b8a550_32 *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1080)));
    v1 = (struct s_145b8a550_32 *)sub_1401761e0(this, a2);
    if (v1 != NULL) {
        sub_145b8a5c0(a3, a4, ((void *)(u"%llu")), v1->f0x70_64);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1080)));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
}
