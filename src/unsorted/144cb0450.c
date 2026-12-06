#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cb0450.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"

struct class_1467206c8 *sub_144cb0450(void)
{
    struct class_1467206c8 *v1;

    v1 = (struct class_1467206c8 *)sub_144d9c160(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1467206c8;
        v1->f0x8_64 = (uint64_t)&g_146720420;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
    }
    return v1;
}
