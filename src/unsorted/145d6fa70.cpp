#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d6fa70.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1404ddc70.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/141702de0.h"
#include "unsorted/143681d50.h"
#include "unsorted/143681d90.h"
#include "unsorted/145868f60.h"

uint64_t sub_145d6fa70(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b737f0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b737f0, sub_1404ddc70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141702de0, sub_143681d50, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145868f60());
    }
    return (uint64_t)v1;
}
