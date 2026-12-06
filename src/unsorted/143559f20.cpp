#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143559f20.h"
#include "unsorted/140320100.h"
#include "unsorted/1438a2e80.h"

struct class_146514d80 *class_146471470__vf1(uint64_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    struct class_146514d80 *v2;

    v1 = (void *)a5;
    v2 = (struct class_146514d80 *)sub_1438a37a0(v1, 912);
    if (v2 != NULL) {
        ((struct class_146514d80 *)(v2))->ctor(a2, a3, a4, v1);
    }
    return v2;
}
