#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d6db50.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/1408cefd0.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14363f9e0.h"
#include "unsorted/1457dfb60.h"
#include "unsorted/145886990.h"
#include "unsorted/1458d78e0.h"

uint64_t sub_145d6db50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6f540));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6f540)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14363f9e0)), ((uint64_t)(sub_14363fa10)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b6f4a5 = sub_145886990();
        *(uint64_u *)&g_146b6f501 = sub_1457dfb60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458d7a00());
    }
    return (uint64_t)v1;
}
