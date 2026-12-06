#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145868f00.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1404ddc70.h"
#include "unsorted/1404ddcd0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14203f540.h"
#include "unsorted/143681ec0.h"
#include "unsorted/145868f60.h"

uint64_t sub_145868f00(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b736f8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b736f8, sub_1404ddc70);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14203f540, sub_143681ec0, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145868f60());
    }
    return (uint64_t)v1;
}
