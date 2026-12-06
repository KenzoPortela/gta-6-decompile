#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f9890.h"
#include "unsorted/140890e50.h"
#include "unsorted/140f130f0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144f86e10.h"
#include "unsorted/145252210.h"

void sub_1420f9890(struct s_1420f9890_0 *a1, struct s_1420f9890_1 *a2)
{
    struct s_1420f9890_32 *v1;
    void *v2;
    float v3;
    uint32_t local_28;
    uint32_t local_24;

    if (a1->f0x88_64 == (uint64_t)a2) {
        return;
    }
    a1->f0x88_64 = (uint64_t)a2;
    if (a2 == NULL) {
        sub_1452522e0(sub_144da31b0((void *)a1 + 144), 0x7585d45d); return;
    }
    v1 = (struct s_1420f9890_32 *)a2->f0x10_64;
    if (v1 != NULL) {
        sub_144dd3330(v1->f0x4c_32, &local_24);
        sub_144f86e10(a1, local_24);
        v2 = (void *)a1 + 56;
        sub_144dd3330(v1->f0x50_32, &local_28);
        sub_144f86e10(v2, local_28);
        v3 = v1->f0x24_f32 * 0.001f;
        sub_140891d20((void *)a1 + 112, v3, v3, 0); return;
    }
    return;
}
