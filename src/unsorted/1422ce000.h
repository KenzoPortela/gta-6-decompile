#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461a70f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461a70f0_vtbl { FD_SLOTS_class_1461a70f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a70f0_vtbl) == 72, "");
#define FD_FIELDS_class_1461a70f0 \
    uint64_t f0x8_64;
struct class_1461a70f0 { union { struct class_1461a70f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a70f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a70f0) == 16, "");

struct class_1461a7140;
struct class_14659e650;

extern uint32_t g_146850a08;
extern uint64_t g_146850a18;
extern uint32_t g_146850a28;

void *class_1461a7140__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_1461a7140__vf8(void);
void *class_1461a70f0__vf2(uint64_t a1, void *a2);
void sub_1422ce0b0(void *a1);
void sub_1422ce0c0(void *a1);
int8_t class_1461a70f0__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
