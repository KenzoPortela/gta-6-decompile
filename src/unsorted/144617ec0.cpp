#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144617ec0.h"
#include "unsorted/1410c4290.h"
#include "unsorted/144216e80.h"
#include "unsorted/144f97130.h"

void class_146641540::vf1()
{
    struct class_146648280 *v1;

    v1 = (struct class_146648280 *)sub_144f97130(48);
    if (v1 != NULL) {
        v1->f0x8_64 = (uint64_t)this;
        v1->f0x10_32 = 0x3f800000;
        v1->vt = ((struct class_146648280_vtbl *)((void *)&g_146648280));
        sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)v1)) + 24)), 0.0f, 0.0f);
    }
    return;
}
