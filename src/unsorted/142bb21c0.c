#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bb21c0.h"
#include "unsorted/140645720.h"
#include "unsorted/144d9a260.h"

void *sub_142bb21c0(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(16, 4);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0;
        sub_140645720(v1 + 8);
    }
    return v1;
}
