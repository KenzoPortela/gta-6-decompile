#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a27960.h"
#include "unsorted/141712fe0.h"
#include "unsorted/144d9a260.h"

void *sub_143a27960(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(48, 4);
    if (v1 != NULL) {
        sub_141712fe0(v1);
        sub_141712fe0(v1 + 16);
        sub_141712fe0(v1 + 32);
    }
    return v1;
}
