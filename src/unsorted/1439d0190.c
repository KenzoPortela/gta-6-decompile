#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439d0190.h"
#include "unsorted/1414aaf50.h"
#include "unsorted/1439ce850.h"
#include "unsorted/144d9a260.h"

struct class_146520eb8 *sub_1439d0190(void)
{
    struct class_146520eb8 *v1;

    v1 = (struct class_146520eb8 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146520eb8;
        v1->f0x8_32 = 0;
        *(uint128_u *)((void *)v1 + 24) = 0;
        v1->f0x28_64 = 0x3f80000000000000;
    }
    return v1;
}
