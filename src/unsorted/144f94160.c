#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f94160.h"
#include "unsorted/140065f80.h"
#include "unsorted/144e58ce0.h"

void *sub_144f94160(uint32_t a1)
{
    struct s_144f94160_32 *v1;
    void *v2;

    v1 = (struct s_144f94160_32 *)sub_144e59150(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x88_64;
    }
    return v2;
}
