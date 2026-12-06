#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145de0140.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/1408cf340.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141958870.h"
#include "unsorted/144032f90.h"
#include "unsorted/1458ee8a0.h"

uint64_t sub_145de0140(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c70740;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c70740, sub_1408cefd0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141958870, sub_144032f90, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ee920());
    }
    return (uint64_t)v1;
}
