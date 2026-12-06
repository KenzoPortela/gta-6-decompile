#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142030a10.h"
#include "unsorted/140001000.h"
#include "unsorted/140428510.h"
#include "unsorted/1406b6700.h"
#include "unsorted/145098330.h"

void *sub_142030a10(void)
{
    struct s_142030a10_32 *v1;

    if (*(uint8_t *)&g_14876e144 == 1) {
        v1 = *(ptr_u *)&g_148d7a998;
    } else {
        v1 = (struct s_142030a10_32 *)sub_145098370();
    }
    return (void *)v1->f0x8_64;
}
