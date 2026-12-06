#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143095e50.h"
#include "unsorted/14182cca0.h"
#include "unsorted/14182ccb0.h"
#include "unsorted/144d9a260.h"

void *sub_143095e50(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(24, 4);
    if (v1 != NULL) {
        sub_14182cca0(v1);
        sub_14182cca0(v1 + 8);
        sub_14182ccb0(v1 + 16);
    }
    return v1;
}
