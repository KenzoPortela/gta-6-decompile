#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d507f0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/14067f220.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142013330.h"
#include "unsorted/143306640.h"
#include "unsorted/1457c66e0.h"

uint64_t sub_145d507f0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b09138;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b09138, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142013330, sub_143306640, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c66e0());
    }
    return (uint64_t)v1;
}
