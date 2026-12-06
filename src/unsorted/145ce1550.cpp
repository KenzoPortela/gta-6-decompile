#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ce1550.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140979f70.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142ae9a30.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145806970.h"
#include "unsorted/1459a7a00.h"
#include "unsorted/145cec820.h"

uint64_t sub_145ce1550(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469814c8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469814c8, sub_140979f70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1459a7a00, sub_145cec820, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145806970());
    }
    return (uint64_t)v1;
}
