#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145306040.h"
#include "unsorted/140003340.h"
#include "unsorted/145306060.h"

void *sub_145306040(void *a1, int8_t a2)
{
    struct s_145306040_32 *v1;

    v1 = (struct s_145306040_32 *)sub_145306060(a1, (uint8_t)a2);
    return (void *)v1 + (uint64_t)v1->f0x10_32 * 48 + 24;
}
