#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419663e0_0 s_1405241e0_2

#define FD_SLOTS_class_14659d550 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14659d550_vtbl { FD_SLOTS_class_14659d550 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d550_vtbl) == 48, "");
#define FD_FIELDS_class_14659d550 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[8]; \
    uint8_t f0x20_8;
struct class_14659d550 { union { struct class_14659d550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d550 
#ifdef __cplusplus
struct class_14659d550 * ctor_2(); struct class_14659d550 * vf0(uint32_t a2); void * vf3(struct s_141a5e510_1 *a2); void ctor(); void sub_141966280(); void sub_1419662d0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d550) == 33, "");
#define s_141966280_0 class_14659d550
#define s_1419662d0_0 class_14659d550
#define s_141966150_32 class_146628a10
#define s_1419662d0_32 class_146628a10

struct class_14659d550;
struct s_1405241e0_2;

extern const uint8_t g_14659d550[];
extern uint64_t g_14999e888;
extern uint64_t g_14999e890;

void sub_1419663e0(struct s_1419663e0_0 *a1);

#ifdef __cplusplus
}
#endif
