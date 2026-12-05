#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e360e0.h"
#include "unsorted/140057650.h"
#include "unsorted/141408c00.h"
#include "unsorted/141408da0.h"
#include "unsorted/141a5b890.h"
#include "unsorted/141a5bc20.h"
#include "unsorted/141c47940.h"
#include "unsorted/14231ecd0.h"
#include "unsorted/14239abd0.h"
#include "unsorted/144d9a260.h"
uint64_t g_146c59828(FD_ANYARGS);

uint64_t sub_143e360e0(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c59820;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c59828;
    }
    if (*(uint32_u *)&g_1498d537c == a2) {
        return (uint64_t)&g_146c59830;
    }
    if (*(uint32_u *)&g_1498d5378 == a2) {
        return (uint64_t)&g_146c59834;
    }
    if (*(uint32_u *)&g_1498cbba0 == a2) {
        return (uint64_t)&g_146c5983c;
    }
    if (*(uint32_u *)&g_1498d5380 == a2) {
        return (uint64_t)&g_146c59840;
    }
    if (*(uint32_u *)&g_1498d5374 == a2) {
        return (uint64_t)&g_146c59848;
    }
    if (*(uint32_u *)&g_1498d5368 != a2) {
        return *(uint32_u *)&g_1498d53a0 == a2 ? (uint64_t)&g_146c59850 : 0;
    }
    return (uint64_t)&g_1498d5560;
}

void sub_143e36180(void)
{
    struct class_14655b9c0 *v1;

    v1 = (struct class_14655b9c0 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_146557708 *)((struct class_146557708 *)v1))->ctor();
        v1->vt = ((struct class_14655b9c0_vtbl *)((void *)&g_14655b9c0));
    }
    return;
}

void sub_143e361c0(uint64_t a1, struct class_14655b9c0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146557708 *)((struct class_146557708 *)a2))->ctor();
        a2->vt = ((struct class_14655b9c0_vtbl *)((void *)&g_14655b9c0));
    }
    return;
}

struct class_14659e650 *class_146557708__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c36840));
}

int8_t sub_143e36200(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (*(uint32_u *)&g_1498d5374 != a2 && *(uint32_u *)&g_1498d5380 != a2) {
        v1 = *(uint32_u *)&g_1498cbba0 == a2;
    }
    return v1;
}

uint64_t sub_143e36220(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5374 == a2) {
        return (uint64_t)&g_146c5980c;
    }
    if (*(uint32_u *)&g_1498d5380 != a2) {
        return *(uint32_u *)&g_1498cbba0 == a2 ? (uint64_t)&g_146c5981c : 0;
    }
    return (uint64_t)&g_146c59814;
}
