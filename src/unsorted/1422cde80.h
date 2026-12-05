#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461a7190 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461a7190_vtbl { FD_SLOTS_class_1461a7190 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a7190_vtbl) == 72, "");
#define FD_FIELDS_class_1461a7190 \
    uint64_t f0x8_64;
struct class_1461a7190 { union { struct class_1461a7190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a7190 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a7190) == 16, "");

struct class_1461a71e0;

extern uint32_t g_146850a80;
extern uint32_t g_146850aa0;

void *class_1461a71e0__vf2(uint64_t a1, void *a2);
void *class_1461a7190__vf2(uint64_t a1, void *a2);
void sub_1422cdf20(void *a1);
void sub_1422cdf30(void *a1);
int8_t class_1461a7190__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
