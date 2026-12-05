#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14259c110.h"
#include "unsorted/14007a980.h"
#include "unsorted/140494cd0.h"

void *sub_14259c110(void)
{
    struct s_14259c110_32 *v1;
    uint32_t v2;

    v1 = (struct s_14259c110_32 *)sub_140494d20(&g_14ab468c0, 0x98b29522);
    if (v1 != NULL) {
        v2 = v1->f0x54_32;
        if (v2 != -1) {
            return (void *)((uint64_t)v2 * 112 + *(uint64_u *)&g_14ab46968);
        }
    }
    return NULL;
}
