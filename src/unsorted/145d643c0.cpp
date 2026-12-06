#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d643c0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1412ff0f0.h"
#include "unsorted/143605ab0.h"
#include "unsorted/143605b60.h"
#include "unsorted/145d654f0.h"

uint64_t sub_145d643c0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b5e738;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b5e738, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145d654f0, sub_143605ab0, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412ff0f0());
    }
    return (uint64_t)v1;
}
