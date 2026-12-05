#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436c6320.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/141ac87a0.h"
#include "unsorted/1436938d0.h"
#include "unsorted/1436c6120.h"
#include "unsorted/1436c6140.h"

int32_t class_14649b9f0::vf50(struct s_1436c6120_1 *a2)
{
    uint64_t v1;

    v1 = class_14649a570__vf50(((uint64_t)((struct class_14649a570 *)__noarg)), a2);
    if ((uint32_t)v1 == 1) {
        if (*(uint64_u *)&g_14ab769a0 == 0) {
            v1 = 275;
        } else {
            v1 = (uint8_t)sub_1436c6140(a2) != 0 ? (uint32_t)1 : 275;
        }
    }
    return v1;
}
