#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443b7930.h"
#include "unsorted/1406ecac0.h"
#include "unsorted/144faa920.h"

void *sub_1443b7930(uint32_t a1)
{
    struct s_1443b7930_32 *v1;
    void *v2;

    v1 = (struct s_1443b7930_32 *)sub_144fab120(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x138_64;
    }
    return v2;
}
