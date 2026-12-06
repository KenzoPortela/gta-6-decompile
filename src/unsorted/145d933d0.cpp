#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d933d0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142513000.h"
#include "unsorted/143780a70.h"
#include "unsorted/1457cb370.h"
#include "unsorted/145d93850.h"

uint64_t sub_145d933d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bc7460;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bc7460, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145d93850, sub_143780a70, sub_142513800);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457cb370());
    }
    return (uint64_t)v1;
}
