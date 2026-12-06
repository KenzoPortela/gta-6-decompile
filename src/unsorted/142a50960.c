#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a50960.h"
#include "unsorted/142252320.h"
#include "unsorted/144d9a260.h"

struct class_146317f80 *sub_142a50960(void)
{
    struct class_146317f80 *v1;

    v1 = (struct class_146317f80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146317f80;
    }
    return v1;
}
