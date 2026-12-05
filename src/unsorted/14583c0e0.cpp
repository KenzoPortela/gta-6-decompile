#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14583c0e0.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/14067f590.h"
#include "unsorted/140c884b0.h"
#include "unsorted/14364e190.h"
#include "unsorted/1457980f0.h"
#include "unsorted/14583c140.h"
#include "unsorted/14593bd10.h"

uint64_t sub_14583c0e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b66c98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b66c98)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14364e190)), ((uint64_t)(sub_14593bd10)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14583c140());
    }
    return (uint64_t)v1;
}
