#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143095f00.h"
#include "unsorted/14182cca0.h"
#include "unsorted/144d9a260.h"

void *sub_143095f00(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(16, 4);
    if (v1 != NULL) {
        sub_14182cca0(v1);
        sub_14182cca0(v1 + 8);
    }
    return v1;
}
