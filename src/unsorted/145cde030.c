#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cde030.h"
#include "unsorted/142a45e50.h"
#include "unsorted/144d9a260.h"

struct class_14631a740 *sub_145cde030(void)
{
    struct class_14631a740 *v1;

    v1 = (struct class_14631a740 *)sub_144d9c160(72, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14631a740;
        v1->f0x8_64 = (uint64_t)&g_14631a760;
        v1->f0x10_64 = (uint64_t)&g_14631a790;
        v1->f0x38_32 = 0;
        v1->f0x40_32 = 0;
    }
    return v1;
}
