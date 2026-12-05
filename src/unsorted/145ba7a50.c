#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ba7a50.h"
#include "unsorted/140004b40.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145ba7aa0.h"

void *sub_145ba7a50(void *a1, void *a2)
{
    void *v1, *v2;

    v1 = a1 + 1488;
    sub_140004b40(v1);
    v2 = (void *)sub_145ba7aa0(a1 + 40, a2);
    sub_144d9dab0(v1);
    return v2;
}
