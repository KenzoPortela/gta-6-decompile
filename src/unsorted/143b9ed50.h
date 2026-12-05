#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465335a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465335a0_vtbl { FD_SLOTS_class_1465335a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465335a0_vtbl) == 72, "");
#define FD_FIELDS_class_1465335a0 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32;
struct class_1465335a0 { union { struct class_1465335a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465335a0 
#ifdef __cplusplus
uint128_t vf7(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465335a0) == 32, "");

struct class_1465335a0;

extern const uint8_t g_1465335a0[];

void sub_143b9ed50(uint64_t a1, struct class_1465335a0 *a2);

#ifdef __cplusplus
}
#endif
