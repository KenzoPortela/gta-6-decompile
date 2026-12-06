#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144abeb90.h"
#include "unsorted/141902860.h"
#include "unsorted/141d24bb0.h"
#include "unsorted/141da8550.h"
#include "unsorted/144abec00.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145ac3c40.h"

int32_t sub_144abeb90(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14a922fe0 = (void *)sub_145ac3cc0;
    *(ptr_u *)&g_14abce390 = (void *)&g_14a922fe0;
    *(uint64_u *)&g_14a922fe8 = v1;
    ((struct class_1466ceb40 *)((struct class_1466ceb40 *)&g_14a922ff0))->ctor();
    atexit(sub_144abec00);
    ((struct class_1466d00d0 *)((struct class_1466d00d0 *)&g_14a9230a0))->ctor();
    return atexit(sub_144abec10);
}
