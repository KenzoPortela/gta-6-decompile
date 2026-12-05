#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142985e40.h"
#include "unsorted/140087040.h"
#include "unsorted/140115ab0.h"
#include "unsorted/140118360.h"
#include "unsorted/14231ecd0.h"
#include "unsorted/144efce80.h"

uint64_t class_146307100__vf71(struct class_146307100 *self, void *a2, struct s_142985e40_2 *a3)
{
    void *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a3->f0x8_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 1)(v1, *(uint32_u *)&g_1498d5368);
        if (v2 != 0) {
            return v2;
        }
    }
    return class_1465a0890__vf71((struct class_1465a0890 *)self, a2, a3);
}
