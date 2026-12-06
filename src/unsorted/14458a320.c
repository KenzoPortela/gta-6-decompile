#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14458a320.h"
#include "unsorted/14059d140.h"

uint64_t sub_14458a320(void *a1)
{
    struct s_14458a320_32 *v1;

    v1 = (struct s_14458a320_32 *)sub_14059d140(a1, 7);
    if (v1 != NULL) {
        v1 = (struct s_14458a320_32 *)v1->f0x8_64;
    }
    return (uint64_t)v1;
}
