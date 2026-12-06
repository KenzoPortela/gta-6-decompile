#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d11970.h"
#include "unsorted/140057650.h"
#include "unsorted/1403aa8f0.h"
#include "unsorted/1404284e0.h"
#include "unsorted/14067edf0.h"
#include "unsorted/14067f240.h"
#include "unsorted/140c884b0.h"
#include "unsorted/142e08680.h"
#include "unsorted/1457980f0.h"
#include "unsorted/1458ef750.h"
#include "unsorted/145a0a440.h"

uint64_t sub_145d11970(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a38268;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a38268, sub_14067edf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142e09620, sub_145a0a440, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ef750());
    }
    return (uint64_t)v1;
}
