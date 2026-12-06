#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf6eb0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142c1dab0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1457c9f40.h"
#include "unsorted/14593b650.h"
#include "unsorted/14593d4a0.h"

uint64_t sub_145cf6eb0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469ea288;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469ea288, sub_1408cefd0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142c1dab0, sub_14593b650, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14593dea0());
    }
    return (uint64_t)v1;
}
