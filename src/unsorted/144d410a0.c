#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d410a0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140d04d10.h"

void *sub_144d410a0(struct class_14672a950 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x60_64;
    if (v1 == NULL) {
        v1 = (void *)sub_140d3d720(a1->f0x40_64, &g_14673dac0);
        a1->f0x60_64 = (uint64_t)v1;
    }
    return v1;
}
