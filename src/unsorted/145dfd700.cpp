#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dfd700.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1442f2350.h"
#include "unsorted/1442f30b0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458c2a20.h"
#include "unsorted/145a0a940.h"

uint64_t sub_145dfd700(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cc6908;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cc6908, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1442f2350, sub_145a0a940, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458c2a20());
    }
    return (uint64_t)v1;
}
