#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cecd00.h"
#include "unsorted/144d9a260.h"

struct class_146356440 *sub_142cecd00(void)
{
    struct class_146356440 *v1;

    v1 = (struct class_146356440 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146356440;
    }
    return v1;
}
