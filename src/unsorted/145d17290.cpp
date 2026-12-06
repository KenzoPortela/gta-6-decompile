#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d17290.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1407e13d0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142eb4f80.h"
#include "unsorted/1455ad6d0.h"
#include "unsorted/1457e6b20.h"
#include "unsorted/145849310.h"
#include "unsorted/145eceac0.h"

uint64_t sub_145d17290(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a52648;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a52648, sub_1407e13d0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142eb4f80, sub_145eceac0, sub_1457e6b20);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145849310());
    }
    return (uint64_t)v1;
}
