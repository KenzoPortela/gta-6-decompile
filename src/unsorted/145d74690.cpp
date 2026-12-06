#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d74690.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a982a0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/143736560.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145eeee60.h"

uint64_t sub_145d74690(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b87280;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b87280, sub_140a982a0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143736560, sub_145eeee60, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1410dbcc0());
    }
    return (uint64_t)v1;
}
