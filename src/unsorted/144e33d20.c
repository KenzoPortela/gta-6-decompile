#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e33d20.h"
#include "unsorted/14005c700.h"
#include "unsorted/1414b3c90.h"
#include "unsorted/144e8b4f0.h"

int32_t sub_144e33d20(void *a1)
{
    struct s_144e33d20_32 *v1;
    uint32_t v2;

    v1 = (struct s_144e33d20_32 *)sub_144e8f430(a1 + 16, *(uint32_u *)&g_14999e70c);
    if (v1 != NULL) {
        v2 = v1->f0x10_16;
    } else {
        v2 = 0;
    }
    return v2;
}
