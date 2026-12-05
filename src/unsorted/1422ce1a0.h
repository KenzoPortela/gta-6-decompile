#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461a7050 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461a7050_vtbl { FD_SLOTS_class_1461a7050 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a7050_vtbl) == 72, "");
#define FD_FIELDS_class_1461a7050 \
    uint64_t f0x8_64;
struct class_1461a7050 { union { struct class_1461a7050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a7050 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a7050) == 16, "");

struct class_1461a70a0;
struct class_14659e650;

extern uint32_t g_146850990;
extern uint64_t g_1468509a0;
extern uint32_t g_1468509b0;

void *class_1461a70a0__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_1461a70a0__vf8(void);
void *class_1461a7050__vf2(uint64_t a1, void *a2);
void sub_1422ce250(void *a1);
void sub_1422ce260(void *a1);
int8_t class_1461a7050__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
