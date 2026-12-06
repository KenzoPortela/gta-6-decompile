#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143345b80.h"
#include "unsorted/140d95330.h"
#include "unsorted/144d9a260.h"

void *sub_143345b80(void *a1, void *a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)a2;
    if (v1 != v2) {
        *(uint64_u *)a2 = 0;
        *(ptr_u *)a1 = v2;
        if (v1 != NULL) {
            sub_140d95680(v1 + 16);
            sub_144d9c130(v1, 48);
        }
    }
    return a1;
}
