#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145da4dc0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1404ddc70.h"
#include "unsorted/1404ddd20.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14207eb30.h"
#include "unsorted/143ba0c60.h"
#include "unsorted/145886ab0.h"

uint64_t sub_145da4dc0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c18b28;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c18b28, sub_1404ddc70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14207eb30, sub_143ba0c60, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145886ab0());
    }
    return (uint64_t)v1;
}
