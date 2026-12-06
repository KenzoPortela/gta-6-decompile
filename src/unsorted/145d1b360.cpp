#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d1b360.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/14224e6e0.h"
#include "unsorted/142f13a00.h"
#include "unsorted/142f13b00.h"
#include "unsorted/1457cb310.h"

uint64_t sub_145d1b360(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a62260;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a62260, sub_1408cefd0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142f13a00, sub_142f13a40, sub_14224e6e0);
        sub_141293be0(&g_146a6223b, 0x6e3c5c6b, 64, sub_14224e6e0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457cb310());
    }
    return (uint64_t)v1;
}
