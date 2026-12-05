#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d98f20.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003afa0.h"
#include "unsorted/140076200.h"
#include "unsorted/140a83f00.h"
#include "unsorted/140ad5cf0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450cc300.h"

void sub_145d98f20(void)
{
    struct s_145d98f20_32 *v1;
    uint64_t v2;
    struct s_145d98f20_33 *v3;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x998e7a4c, 512);
    v3 = (struct s_145d98f20_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        sub_140ad5cf0(v3, *(uint16_u *)(*(uint64_u *)&g_14abbf348 + 36), (uint16_t)v2, 1, 0);
        v3->f0x30_64 = sub_144f97130((uint32_t)(uint16_t)v3->f0x10_32 << 5);
    }
    *(ptr_u *)&g_149095b00 = v3;
    return;
}
