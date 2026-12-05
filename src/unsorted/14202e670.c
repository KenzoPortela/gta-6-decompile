#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14202e670.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1406b6700.h"
#include "unsorted/140cba630.h"
#include "unsorted/145098330.h"

void *sub_14202e670(void)
{
    struct s_14202e670_32 *v1;

    if (*(uint8_t *)&g_14876a110 == 1) {
        v1 = *(ptr_u *)&g_148d7a998;
    } else {
        v1 = (struct s_14202e670_32 *)sub_145098370();
    }
    return (void *)v1->f0x8_64;
}
