#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432dc1e0.h"
#include "unsorted/142011140.h"
#include "unsorted/144d9a260.h"

struct class_1463e82c0 *sub_1432dc1e0(void)
{
    struct class_1463e82c0 *v1;

    v1 = (struct class_1463e82c0 *)sub_144d9c160(48, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463e82c0;
        v1->f0x8_32 = 0;
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
    }
    return v1;
}
