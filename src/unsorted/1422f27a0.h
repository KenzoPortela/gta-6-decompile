#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461b0fa0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7__purecall; \
    fn_t vf8;
struct class_1461b0fa0_vtbl { FD_SLOTS_class_1461b0fa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0fa0_vtbl) == 72, "");
#define FD_FIELDS_class_1461b0fa0 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_1461b0fa0 { union { struct class_1461b0fa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b0fa0 
#ifdef __cplusplus
void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0fa0) == 32, "");

struct class_1461b0fa0;
struct class_14659e650;

extern const uint8_t g_1461b0fa0[];
extern uint32_t g_14685bd90;
extern uint64_t g_14685c488;

void sub_1422f27a0(uint64_t a1, struct class_1461b0fa0 *a2);
int8_t sub_1422f27d0(uint64_t a1, void *a2);
void *sub_1422f2800(uint64_t a1, void *a2);
struct class_14659e650 *class_1461b0fa0__vf8(void);
void sub_1422f2830(void *a1);
struct class_1461b0fa0 *sub_1422f2840(struct class_1461b0fa0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
