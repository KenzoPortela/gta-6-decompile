#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a92d50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458cad00.h"
#include "unsorted/1459221b0.h"

void *sub_143a92d50(void)
{
    void *v1;

    v1 = (void *)sub_144d9c160(8, 4);
    if (v1 != NULL) {
        sub_1458cad00(v1);
        sub_1459221b0(v1 + 4);
    }
    return v1;
}
