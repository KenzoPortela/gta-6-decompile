#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d560d0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141523b60.h"
#include "unsorted/1433dbd20.h"
#include "unsorted/1433dbeb0.h"
#include "unsorted/1457e6b20.h"
#include "unsorted/145946940.h"

uint64_t sub_145d560d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b1f720;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b1f720, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1433dbd20, sub_145946940, sub_1457e6b20);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141523b60());
    }
    return (uint64_t)v1;
}
