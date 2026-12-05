#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145de3360.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14128d4c0.h"
#include "unsorted/143503300.h"
#include "unsorted/14409be60.h"
#include "unsorted/14409bfc0.h"
#include "unsorted/14409c3b0.h"

uint64_t sub_145de3360(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146caa020));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146caa020)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14409be60)), ((uint64_t)(sub_14409bfc0)), ((uint64_t)(sub_143504000)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14128d4c0());
    }
    return (uint64_t)v1;
}
