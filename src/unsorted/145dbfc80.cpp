#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dbfc80.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/140a64300.h"
#include "unsorted/140c884b0.h"
#include "unsorted/1410f3750.h"
#include "unsorted/14179e8d0.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/1457980f0.h"
#include "unsorted/145923190.h"
#include "unsorted/145dc0c60.h"

uint64_t sub_145dbfc80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c426d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c426d8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1419c5b60)), ((uint64_t)(sub_145dc0c60)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c4269f = sub_145923190();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179e8d0());
    }
    return (uint64_t)v1;
}
