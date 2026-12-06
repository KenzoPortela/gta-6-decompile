#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145de0890.h"
#include "unsorted/140014c20.h"
#include "unsorted/145879e50.h"

void *sub_145de0890(void *a1, void *a2)
{
    struct s_145de0890_32 *v1;
    uint32_t v2;

    sub_145879e60(a1);
    v1 = *(ptr_u *)a2;
    *(ptr_u *)a1 = v1;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    }
    return a1;
}
