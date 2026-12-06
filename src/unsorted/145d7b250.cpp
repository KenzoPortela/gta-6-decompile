#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d7b250.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140435740.h"
#include "unsorted/1409aeac0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/143722610.h"
#include "unsorted/143722710.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145eed790.h"

uint64_t sub_145d7b250(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b93670;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b93670, sub_1409aeac0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143722610, sub_145eed790, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}
