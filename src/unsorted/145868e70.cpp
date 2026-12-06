#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145868e70.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/143304010.h"
#include "unsorted/1456ded60.h"
#include "unsorted/145868ed0.h"
#include "unsorted/145d51090.h"

uint64_t sub_145868e70(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b09e40;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b09e40, sub_1408cefd0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145d51090, sub_143304910, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145868ed0());
    }
    return (uint64_t)v1;
}
