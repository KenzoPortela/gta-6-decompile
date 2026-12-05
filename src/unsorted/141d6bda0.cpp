#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d6bda0.h"
#include "unsorted/140008ce0.h"
#include "unsorted/141cff1c0.h"
#include "unsorted/1443ad620.h"
#include "unsorted/144d9a260.h"

struct class_1465f52e0 *sub_141d6bda0(void)
{
    struct class_1465f52e0 *v1, *v2;

    v1 = (struct class_1465f52e0 *)sub_144d9c160(4776);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_1465f52e0 *)(v1))->ctor(*(uint64_u *)&g_149aea500, *(uint32_u *)&g_149aea510);
        v2 = v1;
    }
    sub_141cff250(((struct class_146187d60 *)(v2)));
    return v1;
}
