#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d63d60.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1412ff0f0.h"
#include "unsorted/143609ab0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145d65840.h"
#include "unsorted/145edfd80.h"

uint64_t sub_145d63d60(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b5e200;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b5e200, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145d65840, sub_145edfd80, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412ff0f0());
    }
    return (uint64_t)v1;
}
