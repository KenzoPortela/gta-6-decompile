#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d1bb30.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141293be0.h"
#include "unsorted/14224e6e0.h"
#include "unsorted/142f0d190.h"
#include "unsorted/142f0d290.h"
#include "unsorted/1457cb310.h"

uint64_t sub_145d1bb30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a644e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a644e8)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f0d190)), ((uint64_t)(sub_142f0d1d0)), ((uint64_t)(sub_14224e6e0)));
        sub_141293be0(&g_146a644c7, 0x6e3c5c6b);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457cb310());
    }
    return (uint64_t)v1;
}
